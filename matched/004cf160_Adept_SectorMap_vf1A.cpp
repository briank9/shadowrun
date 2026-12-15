// STATUS: MATCH
namespace Adept {
struct SectorData {
    float fields[11];
};

struct SectorMap {
    char pad_0[0x40];
    SectorData data;
    void vf1A(const SectorData& src);
};

// FUNCTION: 004cf160
void SectorMap::vf1A(const SectorData& src) {
    for (int i = 4; i < 11; ++i)
        data.fields[i] = src.fields[i];
    for (int i = 0; i < 4; ++i)
        data.fields[i] = src.fields[i];
}
}
