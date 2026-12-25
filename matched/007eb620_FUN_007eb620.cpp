// STATUS: MATCH (gen_clusters: E04)
// DOES: [Shared] Copies 3 values of a 16-byte record from the given record to the object and returns the object.
// user copy ctor copying 3 field(s) member by member in the init list (x87 fld/fstp for float/double).
struct S {
    int f_0;
    char pad_4[0x4];
    int f_8;
    int f_c;
    S(const S& o);
};

// FUNCTION: 007eb620
S::S(const S& o) : f_0(o.f_0), f_8(o.f_8), f_c(o.f_c) {}
