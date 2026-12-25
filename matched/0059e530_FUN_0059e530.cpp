// STATUS: MATCH (gen_clusters: E04)
// DOES: [Shared] Copies 12 bytes from the given record to the object and returns the object.
// user copy ctor copying 3 field(s) member by member in the init list (x87 fld/fstp for float/double).
struct S {
    int f_0;
    int f_4;
    float f_8;
    S(const S& o);
};

// FUNCTION: 0059e530
S::S(const S& o) : f_0(o.f_0), f_4(o.f_4), f_8(o.f_8) {}
