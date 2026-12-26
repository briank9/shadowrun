// STATUS: MATCH
// DOES: [Files] Constructor part of the store of changed class descriptions: two empty tables and an empty list.
// NAME: hkPlatformObjectWriter_Cache_Init_00b51050
struct Pool {
    void AllocZero0x80();
};

struct Obj {
    char pad_0[0x18];
    unsigned a;
    unsigned b;
    unsigned c;
    Obj* Reset();
};

// FUNCTION: 00b51050
Obj* Obj::Reset() {
    reinterpret_cast<Pool*>(this)->AllocZero0x80();
    reinterpret_cast<Pool*>((char*)this + 0xc)->AllocZero0x80();
    a = 0;
    b = 0;
    c = 0x80000000u;
    return this;
}
