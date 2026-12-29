#pragma once
#include <algorithm>
#include <cctype>
#include <cstdint>
#include <cstring>
#include <string>
#include <vector>

namespace hmsth {

struct Iso9660Entry {
    bool found = false;
    bool is_dir = false;
    uint32_t lba = 0;
    uint32_t size = 0;
    std::string name;
};

// Clean-room ISO9660 (MODE2/2352 Form-1 2048-byte payload) directory resolver.
// Works on both host memory buffers and Android SAF FileDescriptor read callbacks.
class Iso9660Resolver {
public:
    using ReadSectorFn = bool (*)(void* ctx, uint32_t lba, uint8_t* dst2048);

    void set_reader(void* ctx, ReadSectorFn fn) {
        ctx_ = ctx;
        read_fn_ = fn;
        pvd_ready_ = false;
        root_lba_ = 0;
        root_size_ = 0;
    }

    static std::string normalize_path(const std::string& raw) {
        std::string s = raw;
        // Strip leading cdrom0: / cdrom: prefix
        std::string low = s;
        std::transform(low.begin(), low.end(), low.begin(), [](unsigned char c) { return char(std::tolower(c)); });
        if (low.rfind("cdrom0:", 0) == 0) s = s.substr(7);
        else if (low.rfind("cdrom:", 0) == 0) s = s.substr(6);
        // Strip ;1 version suffix
        auto semi = s.find(';');
        if (semi != std::string::npos) s = s.substr(0, semi);
        // Normalize slashes
        std::replace(s.begin(), s.end(), '\\', '/');
        // Trim leading slashes
        while (!s.empty() && s.front() == '/') s.erase(s.begin());
        while (!s.empty() && s.back() == '/') s.pop_back();
        return s;
    }

    static std::string normalize_entry_name(const std::string& raw) {
        std::string s = raw;
        auto semi = s.find(';');
        if (semi != std::string::npos) s = s.substr(0, semi);
        std::transform(s.begin(), s.end(), s.begin(), [](unsigned char c) { return char(std::toupper(c)); });
        return s;
    }

    bool ensure_pvd() {
        if (pvd_ready_) return true;
        if (!read_fn_) return false;
        uint8_t sec[2048]{};
        if (!read_fn_(ctx_, 16u, sec)) return false;
        if (sec[0] != 0x01u || std::memcmp(sec + 1, "CD001", 5) != 0) return false;
        // Root Directory Record starts at offset 156 (34 bytes)
        const uint8_t* rr = sec + 156;
        root_lba_ = read_le32(rr + 2);
        root_size_ = read_le32(rr + 10);
        pvd_ready_ = (root_lba_ > 0 && root_size_ > 0);
        return pvd_ready_;
    }

    bool list_dir_by_lba(uint32_t dir_lba, uint32_t dir_size, std::vector<Iso9660Entry>& out) const {
        out.clear();
        if (!read_fn_ || dir_size == 0) return false;
        const uint32_t sectors = (dir_size + 2047u) / 2048u;
        uint8_t sec[2048]{};
        for (uint32_t s = 0; s < sectors; ++s) {
            if (!read_fn_(ctx_, dir_lba + s, sec)) return false;
            uint32_t off = 0;
            while (off < 2048u) {
                uint8_t rec_len = sec[off];
                if (rec_len == 0) break; // rest of sector padded
                if (off + rec_len > 2048u) break;
                uint8_t name_len = sec[off + 32];
                if (off + 33u + name_len <= 2048u) {
                    const uint8_t* np = sec + off + 33;
                    // Skip "." (0x00) and ".." (0x01)
                    if (name_len > 0 && !(name_len == 1 && (np[0] == 0x00u || np[0] == 0x01u))) {
                        Iso9660Entry e;
                        e.found = true;
                        e.is_dir = (sec[off + 25] & 0x02u) != 0;
                        e.lba = read_le32(sec + off + 2);
                        e.size = read_le32(sec + off + 10);
                        e.name.assign(reinterpret_cast<const char*>(np), name_len);
                        out.push_back(std::move(e));
                    }
                }
                off += rec_len;
            }
        }
        return true;
    }

    Iso9660Entry resolve(const std::string& raw_path) {
        Iso9660Entry miss{};
        if (!ensure_pvd()) return miss;
        std::string norm = normalize_path(raw_path);
        if (norm.empty()) {
            return Iso9660Entry{true, true, root_lba_, root_size_, "/"};
        }

        // Split path into components
        std::vector<std::string> parts;
        size_t pos = 0;
        while (pos < norm.size()) {
            size_t slash = norm.find('/', pos);
            if (slash == std::string::npos) {
                parts.push_back(norm.substr(pos));
                break;
            }
            if (slash > pos) parts.push_back(norm.substr(pos, slash - pos));
            pos = slash + 1;
        }

        uint32_t cur_lba = root_lba_;
        uint32_t cur_size = root_size_;
        std::vector<Iso9660Entry> entries;

        for (size_t i = 0; i < parts.size(); ++i) {
            std::string want = normalize_entry_name(parts[i]);
            if (!list_dir_by_lba(cur_lba, cur_size, entries)) return miss;
            bool matched = false;
            for (const auto& e : entries) {
                if (normalize_entry_name(e.name) == want) {
                    if (i + 1 == parts.size()) {
                        return e;
                    }
                    if (!e.is_dir) return miss;
                    cur_lba = e.lba;
                    cur_size = e.size;
                    matched = true;
                    break;
                }
            }
            if (!matched) return miss;
        }
        return miss;
    }

    bool list_dir(const std::string& raw_dir, std::vector<Iso9660Entry>& out) {
        Iso9660Entry dir = resolve(raw_dir);
        if (!dir.found || !dir.is_dir) return false;
        return list_dir_by_lba(dir.lba, dir.size, out);
    }

    // Write PS2 sceCdlFILE (lsn@0, size@4, name[16]@8) into destination buffer (24+ bytes)
    static void write_sce_cdl_file(const Iso9660Entry& e, uint8_t* dst24) {
        if (!dst24) return;
        std::memset(dst24, 0, 24);
        write_le32(dst24 + 0, e.lba);
        write_le32(dst24 + 4, e.size);
        std::string n = normalize_entry_name(e.name);
        size_t copy_len = std::min<size_t>(n.size(), 15u);
        std::memcpy(dst24 + 8, n.data(), copy_len);
    }

private:
    static inline uint32_t read_le32(const uint8_t* p) {
        return uint32_t(p[0]) | (uint32_t(p[1]) << 8) | (uint32_t(p[2]) << 16) | (uint32_t(p[3]) << 24);
    }
    static inline void write_le32(uint8_t* p, uint32_t v) {
        p[0] = uint8_t(v & 0xFFu);
        p[1] = uint8_t((v >> 8) & 0xFFu);
        p[2] = uint8_t((v >> 16) & 0xFFu);
        p[3] = uint8_t((v >> 24) & 0xFFu);
    }

    void* ctx_ = nullptr;
    ReadSectorFn read_fn_ = nullptr;
    bool pvd_ready_ = false;
    uint32_t root_lba_ = 0;
    uint32_t root_size_ = 0;
};

} // namespace hmsth
