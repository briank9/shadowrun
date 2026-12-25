// STATUS: MATCH (gen_clusters: E04)
// DOES: [Network] Copies 13 bytes from the given record to the object and returns the object.
// user copy ctor copying 4 field(s) member by member in the init list (x87 fld/fstp for float/double).
struct S {
    int f_0;
    int f_4;
    int f_8;
    char f_c;
    S(const S& o);
};

// FUNCTION: 006621b0
S::S(const S& o) : f_0(o.f_0), f_4(o.f_4), f_8(o.f_8), f_c(o.f_c) {}
