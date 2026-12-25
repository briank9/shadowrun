// STATUS: MATCH (gen_clusters: F11)
// DOES: [Shared] Copies 16 bytes from the given record to the object and returns the object.
// user operator= copying 4 field(s) member by member (float/double through x87 fld/fstp), returns *this.
struct S {
    float f_0;
    float f_4;
    float f_8;
    int f_c;
    S& operator=(const S& o);
};

// FUNCTION: 005b0f80
S& S::operator=(const S& o) { f_0 = o.f_0; f_4 = o.f_4; f_8 = o.f_8; f_c = o.f_c; return *this; }
