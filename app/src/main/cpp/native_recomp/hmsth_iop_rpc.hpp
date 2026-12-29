#include "hmsth_iso9660.hpp"
#pragma once
#include <array>
#include <cstdint>
#include <cstring>
#include <vector>

namespace hmsth {

constexpr uint32_t kSidLoadFile = 0x80000006u;
constexpr uint32_t kSidPad = 0x80000100u;
constexpr uint32_t kSidPad2 = 0x80000101u;
constexpr uint32_t kSidLibSd = 0x80000701u;
constexpr uint32_t kSidCdvdSearch = 0x80000597u;
constexpr uint32_t kSidHmsthAudio = 0x00012346u;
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
    uint32_t next_mod_id = 1u;
    Iso9660Resolver iso;
    uint64_t cd_files_resolved = 0;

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


    static bool iso_sector_trampoline(void* ctx, uint32_t lba, uint8_t* dst2048) {
        return static_cast<IopRpcBridge*>(ctx)->read_cd_sector(lba, dst2048);
    }

    inline Iso9660Entry resolve_cd_path(const std::string& path) {
        iso.set_reader(this, &IopRpcBridge::iso_sector_trampoline);
        Iso9660Entry e = iso.resolve(path);
        if (e.found) cd_files_resolved++;
        return e;
    }

    inline bool list_cd_dir(const std::string& dir_path, std::vector<Iso9660Entry>& out) {
        iso.set_reader(this, &IopRpcBridge::iso_sector_trampoline);
        return iso.list_dir(dir_path, out);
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

    // Full EE-to-IOP RPC protocol dispatcher (LOADFILE, PADMAN, MCSERV, CDVD, LIBSD, Audio)
    inline int32_t call_rpc_full(uint32_t sid, uint32_t rpc_num,
                                 const uint8_t* send_buf, size_t send_size,
                                 uint8_t* recv_buf, size_t recv_size,
                                 uint8_t* guest_ram, uint32_t guest_ram_mask) {
        rpc_calls++;
        if (recv_buf && recv_size > 0) {
            std::memset(recv_buf, 0, recv_size);
        }
        switch (sid) {
            case kSidLoadFile: {
                if (rpc_num == 255u && recv_buf && recv_size >= 4) {
                    const uint32_t ver = 0x30303232u; // "2200"
                    std::memcpy(recv_buf, &ver, 4);
                } else if (rpc_num == 0u && recv_buf && recv_size >= 8) {
                    const uint32_t mid = next_mod_id++;
                    std::memcpy(recv_buf, &mid, 4);
                    // recv_buf+4 already 0 (RESIDENT_END)
                }
                return 0;
            }
            case kSidPad:
            case kSidPad2: {
                if (recv_buf && recv_size >= 32) {
                    pad.write_dma_buf(recv_buf);
                } else if (recv_buf && recv_size >= 4) {
                    int32_t ok = 1;
                    std::memcpy(recv_buf, &ok, 4);
                }
                return 0;
            }
            case kSidMc: {
                // PS2 MCSERV RPC: 254=init/getinfo, 1=getInfo, 11/12=open, 13=read, 14=write, 15=close
                if (rpc_num == 254u || rpc_num == 1u) {
                    if (recv_buf && recv_size >= 12) {
                        int32_t type = mc_ready ? 2 : 0;      // sceMcTypePS2
                        int32_t free_cl = mc_ready ? 8000 : 0;
                        int32_t fmt = mc_ready ? 1 : 0;       // formatted
                        std::memcpy(recv_buf + 0, &type, 4);
                        std::memcpy(recv_buf + 4, &free_cl, 4);
                        std::memcpy(recv_buf + 8, &fmt, 4);
                    }
                    return 0;
                }
                if (rpc_num == 13u && send_buf && send_size >= 16 && guest_ram) {
                    uint32_t off = 0, dst_addr = 0, len = 0;
                    std::memcpy(&off, send_buf + 4, 4);
                    std::memcpy(&dst_addr, send_buf + 8, 4);
                    std::memcpy(&len, send_buf + 12, 4);
                    if (len > 0 && len <= 0x20000u) {
                        uint32_t phys = dst_addr & guest_ram_mask;
                        if (phys + len <= guest_ram_mask + 1u) {
                            read_mc(0, off, guest_ram + phys, len);
                        }
                    }
                    if (recv_buf && recv_size >= 4) {
                        int32_t r = int32_t(len);
                        std::memcpy(recv_buf, &r, 4);
                    }
                    return 0;
                }
                if (rpc_num == 14u && send_buf && send_size >= 16 && guest_ram) {
                    uint32_t off = 0, src_addr = 0, len = 0;
                    std::memcpy(&off, send_buf + 4, 4);
                    std::memcpy(&src_addr, send_buf + 8, 4);
                    std::memcpy(&len, send_buf + 12, 4);
                    if (len > 0 && len <= 0x20000u) {
                        uint32_t phys = src_addr & guest_ram_mask;
                        if (phys + len <= guest_ram_mask + 1u) {
                            write_mc(0, off, guest_ram + phys, len);
                        }
                    }
                    if (recv_buf && recv_size >= 4) {
                        int32_t r = int32_t(len);
                        std::memcpy(recv_buf, &r, 4);
                    }
                    return 0;
                }
                if (recv_buf && recv_size >= 4) {
                    int32_t ok = mc_ready ? 0 : -1;
                    std::memcpy(recv_buf, &ok, 4);
                }
                return 0;
            }
            case kSidCdvdInit:
            case kSidCdvdScmd:
            case kSidCdvdSearch: {
                // send_buf holds NUL-terminated ISO9660 path (e.g. "\SLUS_202.51;1")
                int32_t found = 0;
                if (send_buf && send_size > 0) {
                    size_t n = strnlen(reinterpret_cast<const char*>(send_buf), send_size);
                    std::string path(reinterpret_cast<const char*>(send_buf), n);
                    Iso9660Entry e = resolve_cd_path(path);
                    if (e.found) {
                        found = 1;
                        if (recv_buf && recv_size >= 24) {
                            Iso9660Resolver::write_sce_cdl_file(e, recv_buf);
                        }
                    }
                }
                if (recv_buf && recv_size >= 4 && !found) {
                    std::memcpy(recv_buf, &found, 4);
                }
                return found;
            }
            case kSidCdvdRead: {
                if (send_buf && send_size >= 16 && guest_ram) {
                    uint32_t lba = 0, count = 0, dst_addr = 0;
                    std::memcpy(&lba, send_buf + 0, 4);
                    std::memcpy(&count, send_buf + 4, 4);
                    std::memcpy(&dst_addr, send_buf + 8, 4);
                    if (count > 0 && count <= 512u) {
                        uint32_t phys = dst_addr & guest_ram_mask;
                        size_t nbytes = size_t(count) * kMode2Form1DataSize;
                        if (phys + nbytes <= size_t(guest_ram_mask) + 1u) {
                            read_cd_sectors(lba, count, guest_ram + phys);
                        }
                    }
                } else if (recv_buf && recv_size >= kMode2Form1DataSize) {
                    read_cd_sector(rpc_num, recv_buf);
                }
                if (recv_buf && recv_size >= 4) {
                    int32_t ok = 1;
                    std::memcpy(recv_buf, &ok, 4);
                }
                return 0;
            }
            case kSidLibSd:
            case kSidHmsthAudio: {
                if (recv_buf && recv_size >= 4) {
                    int32_t ok = 0;
                    std::memcpy(recv_buf, &ok, 4);
                }
                return 0;
            }
            default:
                return 0;
        }
    }
};

} // namespace hmsth
