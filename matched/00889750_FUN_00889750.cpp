// STATUS: MATCH
// DOES: [Core] Copies 8 bytes from the given record to the object (offset 0x60).
// Copy an 8-byte pair from a by-reference argument into this+0x60 (two dword loads/stores).
struct P { int lo; int hi; };
struct X {
    char pad_0[0x60];
    int lo;
    int hi;
    void Set(const P& p);
};

// FUNCTION: 00889750
void X::Set(const P& p) { lo = p.lo; hi = p.hi; }
