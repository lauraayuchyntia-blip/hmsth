#pragma once
#include <cstdint>
#include <fstream>
#include <string>
#include <vector>

namespace hmsth {

struct IsoEntry {
    std::string path;   // Uppercase normalized path, e.g. "MSG/HS_MSG.HDA"
    uint32_t lba = 0;
    uint32_t size = 0;
    bool isDir = false;
};

// Reads PS2 CD-ROM MODE2/2352 (.bin) or standard ISO-9660 (2048 B/sector) images.
class CdMode2Reader {
public:
    static constexpr uint32_t kRawSectorSize = 2352;
    static constexpr uint32_t kMode2DataOffset = 24;
    static constexpr uint32_t kIsoSectorSize = 2048;

    bool open(const std::string& path);
    void close();
    bool isOpen() const { return file_.is_open(); }
    bool isRawMode2() const { return isRawMode2_; }
    uint32_t sectorCount() const { return sectorCount_; }

    bool readSector(uint32_t lba, uint8_t out2048[kIsoSectorSize]);
    bool readRange(uint32_t lba, uint32_t byteLength, std::vector<uint8_t>& out);
    bool listFiles(std::vector<IsoEntry>& outEntries);
    bool findFile(const std::string& normalizedPath, IsoEntry& outEntry) const;

private:
    bool detectFormat();
    bool walkDir(uint32_t lba, uint32_t length, const std::string& prefix, std::vector<IsoEntry>& out);

    std::ifstream file_;
    uint64_t fileSize_ = 0;
    uint32_t sectorCount_ = 0;
    bool isRawMode2_ = false;
    std::vector<IsoEntry> index_;
};

} // namespace hmsth
