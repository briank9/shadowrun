// STATUS: MATCH
// DOES: [Map] Copies 44 bytes from the given record (offset 0x10) to the object (offset 0x50); virtual function 26 of Adept::SectorMap and 12 more classes.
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
