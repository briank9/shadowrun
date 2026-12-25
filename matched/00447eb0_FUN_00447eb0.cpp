// STATUS: MATCH (gen_clusters: E04)
// DOES: [Shared] Copies 21 bytes from the given record to the object and returns the object.
// user copy ctor copying 6 field(s) member by member in the init list (x87 fld/fstp for float/double).
struct S {
    int f_0;
    int f_4;
    int f_8;
    int f_c;
    int f_10;
    char f_14;
    S(const S& o);
};

// FUNCTION: 00447eb0
S::S(const S& o) : f_0(o.f_0), f_4(o.f_4), f_8(o.f_8), f_c(o.f_c), f_10(o.f_10), f_14(o.f_14) {}
