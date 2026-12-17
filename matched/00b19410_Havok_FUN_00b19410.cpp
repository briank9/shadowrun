// STATUS: 90.0% orig keeps out ptr in eax and the bool in cl; ours uses ecx/al
// STATUS: MATCH
// FUNCTION: 00b19410
struct hkCmpObj {
    char pad_0[0x98];
    unsigned f98;
};
void hkCmpLess98(bool* out, const hkCmpObj* a, const hkCmpObj* b) { *out = a->f98 < b->f98; }
