// STATUS: 12.0% original keeps this in eax and uses shl/add/add/or; the compiler folds the chain to lea (x*4+3)
struct PackedRef {
    unsigned v;   // 0x00
    void Set(unsigned lo, unsigned hi);
};

// FUNCTION: 00610b30
void PackedRef::Set(unsigned lo, unsigned hi) {
    PackedRef* s = this; unsigned x = (hi << 16) | lo; x = x + x; x = x + x; s->v = x | 3;
}
