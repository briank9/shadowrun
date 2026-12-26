// STATUS: MATCH (gen_clusters: E04)
// DOES: [Shared] Copies a record field by field.
// NAME: CopyRecord_00b2a090
// user copy ctor copying 7 field(s) member by member in the init list (x87 fld/fstp for float/double).
struct S {
    int f_0;
    int f_4;
    int f_8;
    char pad_c[0x4];
    float f_10;
    float f_14;
    float f_18;
    float f_1c;
    S(const S& o);
};

// FUNCTION: 00b2a090
S::S(const S& o) : f_0(o.f_0), f_4(o.f_4), f_8(o.f_8), f_10(o.f_10), f_14(o.f_14), f_18(o.f_18), f_1c(o.f_1c) {}
