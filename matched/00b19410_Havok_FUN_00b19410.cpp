// STATUS: MATCH (returns the out pointer)
// FUNCTION: 00b19410
struct hkCmpObj {
    char pad_0[0x98];
    unsigned f98;
};
bool* hkCmpLess98(bool* out, const hkCmpObj* a, const hkCmpObj* b) { *out = a->f98 < b->f98; return out; }
