// STATUS: MATCH (gen_clusters: E04)
// DOES: [Shared] Copies 4 values of a 20-byte record from the given record to the object and returns the object.
// user copy ctor copying 4 field(s) member by member in the init list (x87 fld/fstp for float/double).
struct S {
    int f_0;
    char pad_4[0x4];
    int f_8;
    int f_c;
    int f_10;
    S(const S& o);
};

// FUNCTION: 008a41e0
S::S(const S& o) : f_0(o.f_0), f_8(o.f_8), f_c(o.f_c), f_10(o.f_10) {}
