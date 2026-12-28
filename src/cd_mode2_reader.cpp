#include "cd_mode2_reader.hpp"
#include <algorithm>
#include <cctype>
#include <cstring>
#include <iostream>

namespace hmsth {

namespace {
uint32_t readLe32(const uint8_t* p) {
    return static_cast<uint32_t>(p[0]) |
           (static_cast<uint32_t>(p[1]) << 8) |
           (static_cast<uint32_t>(p[2]) << 16) |
           (static_cast<uint32_t>(p[3]) << 24);
}

std::string toUpperAscii(std::string s) {
    std::transform(s.begin(), s.end(), s.begin(), [](unsigned char c) {
        return static_cast<char>(std::toupper(c));
    });
    return s;
}
} // namespace

bool CdMode2Reader::open(const std::string& path) {
    close();
    file_.open(path, std::ios::binary | std::ios::ate);
    if (!file_.is_open()) return false;
    fileSize_ = static_cast<uint64_t>(file_.tellg());
    file_.seekg(0, std::ios::beg);
    if (!detectFormat()) {
        close();
        return false;
    }
    return listFiles(index_);
}

void CdMode2Reader::close() {
    if (file_.is_open()) file_.close();
    fileSize_ = 0;
    sectorCount_ = 0;
    isRawMode2_ = false;
    index_.clear();
}

bool CdMode2Reader::detectFormat() {
    uint8_t magic[5] = {};
    // Check standard ISO-9660 PVD at LBA 16
    if (fileSize_ >= (16ULL + 1ULL) * kIsoSectorSize) {
        file_.seekg(static_cast<std::streamoff>(16ULL * kIsoSectorSize + 1));
        file_.read(reinterpret_cast<char*>(magic), 5);
        if (file_.good() && std::memcmp(magic, "CD001", 5) == 0) {
            isRawMode2_ = false;
            sectorCount_ = static_cast<uint32_t>(fileSize_ / kIsoSectorSize);
            return true;
        }
    }
    // Check PS2 CD-ROM MODE2/2352 PVD at LBA 16 + 24-byte header
    if (fileSize_ >= (16ULL + 1ULL) * kRawSectorSize) {
        file_.seekg(static_cast<std::streamoff>(16ULL * kRawSectorSize + kMode2DataOffset + 1));
        file_.read(reinterpret_cast<char*>(magic), 5);
        if (file_.good() && std::memcmp(magic, "CD001", 5) == 0) {
            isRawMode2_ = true;
            sectorCount_ = static_cast<uint32_t>(fileSize_ / kRawSectorSize);
            return true;
        }
    }
    return false;
}

bool CdMode2Reader::readSector(uint32_t lba, uint8_t out2048[kIsoSectorSize]) {
    if (!file_.is_open() || lba >= sectorCount_) return false;
    const uint64_t offset = isRawMode2_
        ? static_cast<uint64_t>(lba) * kRawSectorSize + kMode2DataOffset
        : static_cast<uint64_t>(lba) * kIsoSectorSize;
    file_.seekg(static_cast<std::streamoff>(offset), std::ios::beg);
    file_.read(reinterpret_cast<char*>(out2048), kIsoSectorSize);
    return file_.good();
}

bool CdMode2Reader::readRange(uint32_t lba, uint32_t byteLength, std::vector<uint8_t>& out) {
    out.clear();
    out.reserve(byteLength);
    uint8_t sec[kIsoSectorSize];
    uint32_t remaining = byteLength;
    uint32_t curLba = lba;
    while (remaining > 0) {
        if (!readSector(curLba, sec)) return false;
        const uint32_t take = std::min(remaining, kIsoSectorSize);
        out.insert(out.end(), sec, sec + take);
        remaining -= take;
        ++curLba;
    }
    return true;
}

bool CdMode2Reader::walkDir(uint32_t lba, uint32_t length, const std::string& prefix, std::vector<IsoEntry>& out) {
    std::vector<uint8_t> data;
    if (!readRange(lba, length, data)) return false;
    size_t pos = 0;
    while (pos < data.size()) {
        const uint8_t recLen = data[pos];
        if (recLen == 0) {
            pos = ((pos / kIsoSectorSize) + 1) * kIsoSectorSize;
            continue;
        }
        if (pos + recLen > data.size() || recLen < 34) break;
        const uint32_t extLba = readLe32(&data[pos + 2]);
        const uint32_t extLen = readLe32(&data[pos + 10]);
        const uint8_t flags = data[pos + 25];
        const uint8_t nameLen = data[pos + 32];
        if (nameLen == 1 && (data[pos + 33] == 0x00 || data[pos + 33] == 0x01)) {
            pos += recLen;
            continue;
        }
        std::string name(reinterpret_cast<const char*>(&data[pos + 33]), nameLen);
        const size_t semi = name.find(';');
        if (semi != std::string::npos) name.resize(semi);
        const std::string full = toUpperAscii(prefix.empty() ? name : (prefix + "/" + name));
        const bool isDir = (flags & 0x02) != 0;
        out.push_back(IsoEntry{full, extLba, extLen, isDir});
        if (isDir) {
            if (!walkDir(extLba, extLen, full, out)) return false;
        }
        pos += recLen;
    }
    return true;
}

bool CdMode2Reader::listFiles(std::vector<IsoEntry>& outEntries) {
    outEntries.clear();
    uint8_t pvd[kIsoSectorSize];
    if (!readSector(16, pvd)) return false;
    const uint32_t rootLba = readLe32(&pvd[156 + 2]);
    const uint32_t rootLen = readLe32(&pvd[156 + 10]);
    return walkDir(rootLba, rootLen, "", outEntries);
}

bool CdMode2Reader::findFile(const std::string& normalizedPath, IsoEntry& outEntry) const {
    const std::string key = toUpperAscii(normalizedPath);
    for (const auto& e : index_) {
        if (!e.isDir && e.path == key) {
            outEntry = e;
            return true;
        }
    }
    return false;
}

} // namespace hmsth

#ifdef HMSTH_READER_SELF_TEST
int main(int argc, char** argv) {
    if (argc < 2) {
        std::cout << "CdMode2Reader compiled OK (self-test ready; pass .bin/.iso path to verify).\n";
        return 0;
    }
    hmsth::CdMode2Reader reader;
    if (!reader.open(argv[1])) {
        std::cerr << "Failed to open image: " << argv[1] << "\n";
        return 1;
    }
    hmsth::IsoEntry elf;
    std::cout << "Format: " << (reader.isRawMode2() ? "MODE2/2352" : "ISO-2048")
              << ", sectors=" << reader.sectorCount() << "\n";
    if (reader.findFile("SLUS_202.51", elf)) {
        std::cout << "Found SLUS_202.51: LBA=" << elf.lba << ", size=" << elf.size << " bytes\n";
        return 0;
    }
    std::cerr << "SLUS_202.51 not found in image.\n";
    return 2;
}
#endif
