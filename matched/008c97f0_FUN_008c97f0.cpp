// STATUS: MATCH (gen_clusters: F11)
// DOES: [Physics] Copies 28 bytes from the given record to the object and returns the object.
// user operator= copying 7 field(s) member by member (float/double through x87 fld/fstp), returns *this.
struct S {
    float f_0;
    float f_4;
    float f_8;
    int f_c;
    float f_10;
    int f_14;
    int f_18;
    S& operator=(const S& o);
};

// FUNCTION: 008c97f0
S& S::operator=(const S& o) { f_0 = o.f_0; f_4 = o.f_4; f_8 = o.f_8; f_c = o.f_c; f_10 = o.f_10; f_18 = o.f_18; f_14 = o.f_14; return *this; }
