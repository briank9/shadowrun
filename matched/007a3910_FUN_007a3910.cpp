// STATUS: MATCH (gen_clusters: E04)
// DOES: [Core] Copies 6 values of a 32-byte record from the given record to the object and returns the object.
// user copy ctor copying 6 field(s) member by member in the init list (x87 fld/fstp for float/double).
struct S {
    int f_0;
    int f_4;
    char pad_8[0x8];
    float f_10;
    float f_14;
    float f_18;
    float f_1c;
    S(const S& o);
};

// FUNCTION: 007a3910
S::S(const S& o) : f_0(o.f_0), f_4(o.f_4), f_10(o.f_10), f_14(o.f_14), f_18(o.f_18), f_1c(o.f_1c) {}
