// STATUS: MATCH (gen_clusters: E04)
// DOES: [Core] Copies 17 bytes from the given record to the object and returns the object.
// user copy ctor copying 5 field(s) member by member in the init list (x87 fld/fstp for float/double).
struct S {
    int f_0;
    int f_4;
    float f_8;
    int f_c;
    char f_10;
    S(const S& o);
};

// FUNCTION: 007dc8b0
S::S(const S& o) : f_0(o.f_0), f_4(o.f_4), f_8(o.f_8), f_c(o.f_c), f_10(o.f_10) {}
