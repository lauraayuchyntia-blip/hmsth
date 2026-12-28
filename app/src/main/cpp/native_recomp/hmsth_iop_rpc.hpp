#pragma once
#include <array>
#include <cstdint>
#include <cstring>
#include <vector>

namespace hmsth {

constexpr uint32_t kSidPad = 0x80000100u;
constexpr uint32_t kSidMc  = 0x80000400u;
constexpr uint32_t kSidCdvdInit  = 0x80000592u;
constexpr uint32_t kSidCdvdRead  = 0x80000593u;
constexpr uint32_t kSidCdvdScmd  = 0x80000595u;

constexpr uint32_t kMode2SectorSize = 2352u;
constexpr uint32_t kMode2Form1DataOffset = 24u;
constexpr uint32_t kMode2Form1DataSize = 2048u;

struct PadState {
    uint16_t buttons = 0xFFFFu; // Active-low DualShock2 buttons
    uint8_t rx = 0x80u, ry = 0x80u;
    uint8_t lx = 0x80u, ly = 0x80u;

    inline void write_dma_buf(uint8_t out[32]) const {
        std::memset(out, 0, 32);
        out[0] = 0x00u; // status OK
        out[1] = 0x73u; // DualShock2 analog mode ID
        out[2] = uint8_t(buttons & 0xFFu);
        out[3] = uint8_t((buttons >> 8) & 0xFFu);
        out[4] = rx; out[5] = ry;
        out[6] = lx; out[7] = ly;
    }
};

struct IopRpcBridge {
    PadState pad{};
    bool mc_ready = true;
    uint32_t bound_servers = 0;
    uint64_t rpc_calls = 0;
    uint64_t cd_sectors_read = 0;
    uint64_t mc_bytes_rw = 0;

    // Optional mounted MODE2/2352 BIN image bytes (host tests)
    const uint8_t* bin_data = nullptr;
    size_t bin_size = 0;

    // Live OS-backed callbacks (Android pread/pwrite on SAF FileDescriptors)
    void* io_ctx = nullptr;
    bool (*read_sector_cb)(void* ctx, uint32_t lba, uint8_t* dst2048) = nullptr;
    bool (*mc_read_cb)(void* ctx, int slot, uint64_t offset, uint8_t* dst, size_t len) = nullptr;
    bool (*mc_write_cb)(void* ctx, int slot, uint64_t offset, const uint8_t* src, size_t len) = nullptr;

    inline int32_t bind_rpc(uint32_t sid) {
        switch (sid) {
            case kSidPad:
            case kSidMc:
            case kSidCdvdInit:
            case kSidCdvdRead:
            case kSidCdvdScmd:
                bound_servers++;
                return 0;
            default:
                return 0;
        }
    }

    inline bool read_cd_sector(uint32_t lba, uint8_t* dst2048) {
        if (!dst2048) return false;
        if (read_sector_cb) {
            if (read_sector_cb(io_ctx, lba, dst2048)) {
                cd_sectors_read++;
                return true;
            }
            return false;
        }
        if (!bin_data) return false;
        size_t off = size_t(lba) * kMode2SectorSize + kMode2Form1DataOffset;
        if (off + kMode2Form1DataSize > bin_size) return false;
        std::memcpy(dst2048, bin_data + off, kMode2Form1DataSize);
        cd_sectors_read++;
        return true;
    }

    inline bool read_cd_sectors(uint32_t start_lba, uint32_t count, uint8_t* dst) {
        if (!dst) return false;
        for (uint32_t i = 0; i < count; ++i) {
            if (!read_cd_sector(start_lba + i, dst + size_t(i) * kMode2Form1DataSize)) {
                return false;
            }
        }
        return true;
    }

    inline bool read_mc(int slot, uint64_t offset, uint8_t* dst, size_t len) {
        if (!mc_read_cb || !dst || slot < 0 || slot > 1) return false;
        bool ok = mc_read_cb(io_ctx, slot, offset, dst, len);
        if (ok) mc_bytes_rw += len;
        return ok;
    }

    inline bool write_mc(int slot, uint64_t offset, const uint8_t* src, size_t len) {
        if (!mc_write_cb || !src || slot < 0 || slot > 1) return false;
        bool ok = mc_write_cb(io_ctx, slot, offset, src, len);
        if (ok) mc_bytes_rw += len;
        return ok;
    }

    inline int32_t call_rpc(uint32_t sid, uint32_t func, uint8_t* recv_buf, size_t recv_size) {
        rpc_calls++;
        if (sid == kSidPad && recv_buf && recv_size >= 32) {
            pad.write_dma_buf(recv_buf);
            return 0;
        }
        if (sid == kSidMc && recv_buf && recv_size >= 4) {
            int32_t status = mc_ready ? 0 : -1;
            std::memcpy(recv_buf, &status, 4);
            return 0;
        }
        if (sid == kSidCdvdInit || sid == kSidCdvdScmd) {
            (void)func;
            if (recv_buf && recv_size >= 4) {
                int32_t ok = 1;
                std::memcpy(recv_buf, &ok, 4);
            }
            return 0;
        }
        if (sid == kSidCdvdRead && recv_buf && recv_size >= kMode2Form1DataSize) {
            return read_cd_sector(func, recv_buf) ? 0 : -1;
        }
        return 0;
    }
};

} // namespace hmsth
