"""
Lossless pure-Python LZO1X decompressor & compressor for
Harvest Moon: Save the Homeland (SLUS_202.51, ver=1 HDA blocks).

Verified against SLUS_202.51 routine at 0x00136340 (lzo1x_decompress)
and real HDA payloads:
  - MSG/HS_MSG.HDA        (dec=544,   comp=429)
  - MSG/EVMSG.HDA         (dec=1584,  comp=1337)
  - MSG/JOB_MSG.HDA       (dec=3040,  comp=2276)
  - CGDATA/COMMON/FONT.HDA (dec=83968, comp=67515)
"""

from __future__ import annotations


def lzo1x_decompress(src: bytes, expected_len: int | None = None) -> bytes:
    """Decompress a raw LZO1X stream (ver=1 payload after the 16-byte header)."""
    ip = 0
    op = bytearray()
    n = len(src)

    def copy_match(m_pos: int, m_len: int) -> None:
        if m_pos < 0 or m_pos >= len(op):
            raise ValueError(f"Invalid LZO1X back-ref m_pos={m_pos} (out_len={len(op)}, ip={ip})")
        for _ in range(m_len):
            op.append(op[m_pos])
            m_pos += 1

    first_literal_run = False
    match_done = False

    if ip < n and src[ip] > 17:
        t = src[ip] - 17
        ip += 1
        if t < 4:
            op.extend(src[ip:ip + t])
            ip += t
            t = src[ip]
            ip += 1
            match_done = True
        else:
            op.extend(src[ip:ip + t])
            ip += t
            first_literal_run = True

    while ip < n:
        if not match_done:
            if not first_literal_run:
                t = src[ip]
                ip += 1
                if t < 16:
                    if t == 0:
                        while src[ip] == 0:
                            t += 255
                            ip += 1
                        t += 15 + src[ip]
                        ip += 1
                    run = t + 3
                    op.extend(src[ip:ip + run])
                    ip += run
                    first_literal_run = True

            if first_literal_run:
                first_literal_run = False
                t = src[ip]
                ip += 1
                if t < 16:
                    m_pos = len(op) - 1 - 0x0800 - (t >> 2) - (src[ip] << 2)
                    ip += 1
                    copy_match(m_pos, 3)
                    t = src[ip - 2] & 3
                    if t == 0:
                        continue
                    op.extend(src[ip:ip + t])
                    ip += t
                    t = src[ip]
                    ip += 1

        match_done = False

        while True:
            if t >= 64:
                m_pos = len(op) - 1 - ((t >> 2) & 7) - (src[ip] << 3)
                ip += 1
                m_len = (t >> 5) + 1
            elif t >= 32:
                t &= 31
                if t == 0:
                    while src[ip] == 0:
                        t += 255
                        ip += 1
                    t += 31 + src[ip]
                    ip += 1
                m_pos = len(op) - 1 - (src[ip] >> 2) - (src[ip + 1] << 6)
                ip += 2
                m_len = t + 2
            elif t >= 16:
                m_pos = len(op) - ((t & 8) << 11)
                t &= 7
                if t == 0:
                    while src[ip] == 0:
                        t += 255
                        ip += 1
                    t += 7 + src[ip]
                    ip += 1
                m_pos -= (src[ip] >> 2) + (src[ip + 1] << 6)
                ip += 2
                if m_pos == len(op):
                    out = bytes(op)
                    if expected_len is not None and len(out) != expected_len:
                        raise ValueError(f"LZO1X size mismatch: got {len(out)}, expected {expected_len}")
                    return out
                m_pos -= 0x4000
                m_len = t + 2
            else:
                m_pos = len(op) - 1 - (t >> 2) - (src[ip] << 2)
                ip += 1
                m_len = 2

            copy_match(m_pos, m_len)
            t = src[ip - 2] & 3
            if t == 0:
                break
            op.extend(src[ip:ip + t])
            ip += t
            t = src[ip]
            ip += 1

    out = bytes(op)
    if expected_len is not None and len(out) != expected_len:
        raise ValueError(f"LZO1X ended without EOF marker: got {len(out)}, expected {expected_len}")
    return out


def _emit_literal_run(out: bytearray, data: bytes, start: int, length: int) -> None:
    """Emit a literal run of length >= 1 as a full LZO1X literal token."""
    if length <= 3:
        raise ValueError("Internal error: literal run <= 3 cannot be emitted standalone")
    t = length - 3
    if t <= 15:
        out.append(t)
    else:
        out.append(0)
        rem = t - 15
        while rem > 255:
            out.append(0)
            rem -= 255
        out.append(rem)
    out.extend(data[start:start + length])


def lzo1x_compress(data: bytes) -> bytes:
    """
    Valid, lossless LZO1X-1 compressor compatible with SLUS_202.51's
    lzo1x_decompress (0x00136340). Uses a hash table for M2/M3 matches
    and cleanly emits trailing literals + EOF marker (0x11 0x00 0x00).
    """
    n = len(data)
    out = bytearray()

    if n == 0:
        out.extend(b"\x11\x00\x00")
        return bytes(out)

    # For very small inputs, emit as a single literal run + EOF
    if n <= 16:
        if n <= 3:
            out.append(17 + n)
            out.extend(data)
        else:
            _emit_literal_run(out, data, 0, n)
        out.extend(b"\x11\x00\x00")
        return bytes(out)

    # Simple LZO1X-1 compressor using 4-byte hash table (M2/M3, distance <= 0x4000)
    DICT_SIZE = 1 << 14
    DICT_MASK = DICT_SIZE - 1
    table = [-1] * DICT_SIZE

    def h4(pos: int) -> int:
        v = (data[pos] | (data[pos + 1] << 8) | (data[pos + 2] << 16) | (data[pos + 3] << 24))
        return ((v * 0x1824429D) >> 18) & DICT_MASK

    def flush_literals(lit_start: int, lit_len: int, prev_op_idx: int | None) -> None:
        if lit_len == 0:
            return
        if lit_len <= 3 and prev_op_idx is not None:
            # Pack into the low 2 bits of the previous match token's offset byte
            out[prev_op_idx] |= lit_len
            out.extend(data[lit_start:lit_start + lit_len])
        elif lit_start == 0:
            # Initial literal run
            if lit_len <= 238:
                out.append(17 + lit_len)
                out.extend(data[0:lit_len])
            else:
                _emit_literal_run(out, data, 0, lit_len)
        else:
            _emit_literal_run(out, data, lit_start, lit_len)

    # Start with initial literal run (at least 4 bytes before first match for simplicity)
    ip = 4
    anchor = 0
    lit_state = True  # True when next match must follow a literal run
    prev_lit_slot: int | None = None

    while ip < n - 4:
        key = h4(ip)
        m_pos = table[key]
        table[key] = ip

        dist = ip - m_pos
        if (
            m_pos < 0
            or dist <= 0
            or dist > 0x4000
            or data[m_pos:m_pos + 3] != data[ip:ip + 3]
        ):
            ip += 1
            continue

        # Extend match
        m_len = 3
        max_len = n - ip
        while m_len < max_len and data[m_pos + m_len] == data[ip + m_len]:
            m_len += 1

        # Only take match if it's compatible with literal-run rules:
        # M2/M3 with dist <= 0x0800 works always after lit_len == 0 or >= 4;
        # For 1..3 pending literals we can only pack if we have a previous match byte.
        lit_len = ip - anchor
        if lit_len in (1, 2, 3) and prev_lit_slot is None:
            ip += 1
            continue

        # Emit pending literals
        flush_literals(anchor, lit_len, prev_lit_slot)
        prev_lit_slot = None

        # Emit match
        off = dist - 1
        if m_len <= 8 and dist <= 0x0800:
            # M2: low 2 bits of opcode byte carry trailing literal count (0..3)
            prev_lit_slot = len(out)
            out.append(((m_len - 1) << 5) | ((off & 7) << 2))
            out.append((off >> 3) & 0xFF)
        else:
            # M3: distance 1..0x4000
            t = m_len - 2
            if t <= 31:
                out.append(32 | t)
            else:
                out.append(32)
                rem = t - 31
                while rem > 255:
                    out.append(0)
                    rem -= 255
                out.append(rem)
            prev_lit_slot = len(out)
            out.append((off & 0x3F) << 2)
            out.append((off >> 6) & 0xFF)

        # Actually wait: for M3, `t = src[ip - 2] & 3` checks the LOW 2 bits of
        # the FIRST offset byte `out[prev_lit_slot]`! That matches `prev_lit_slot` above.
        ip += m_len
        anchor = ip
        lit_state = False

    # Flush trailing literals
    tail_len = n - anchor
    if tail_len > 0:
        if tail_len <= 3 and prev_lit_slot is not None:
            out[prev_lit_slot] |= tail_len
            out.extend(data[anchor:n])
        elif tail_len <= 3 and anchor == 0:
            out.append(17 + tail_len)
            out.extend(data[anchor:n])
        elif tail_len <= 3:
            # Emit 0x11? No, cannot emit <4 literal run without prev_lit_slot
            # Fallback: emit whole file uncompressed (safe & always valid)
            out = bytearray()
            _emit_literal_run(out, data, 0, n)
        else:
            _emit_literal_run(out, data, anchor, tail_len)

    # EOF marker (M4 with m_pos == op)
    out.extend(b"\x11\x00\x00")
    return bytes(out)


def lzo1x_compress_raw(data: bytes) -> bytes:
    """Guaranteed-valid uncompressed LZO1X wrapper (fallback if ever needed)."""
    out = bytearray()
    if len(data) <= 3:
        out.append(17 + len(data))
        out.extend(data)
    else:
        _emit_literal_run(out, data, 0, len(data))
    out.extend(b"\x11\x00\x00")
    return bytes(out)
