// STATUS: MATCH (returns the out pointer)
// DOES: [Physics] Tells whether a stored number of one object is smaller than that of another (offset 0x98).
// NAME: hkCompare_IslandSizes_00b19410
// FUNCTION: 00b19410
struct hkCmpObj {
    char pad_0[0x98];
    unsigned f98;
};
bool* hkCmpLess98(bool* out, const hkCmpObj* a, const hkCmpObj* b) { *out = a->f98 < b->f98; return out; }
