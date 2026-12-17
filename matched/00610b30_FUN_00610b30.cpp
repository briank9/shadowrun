// STATUS: MATCH (returns this)
struct PackedRef {
    unsigned v;   // 0x00
    PackedRef* Set(unsigned lo, unsigned hi);
};

// FUNCTION: 00610b30
PackedRef* PackedRef::Set(unsigned lo, unsigned hi) {
    unsigned x = (hi << 16) | lo; x = x + x; x = x + x; v = x | 3;
    return this;
}
