// STATUS: MATCH (gen_clusters: F11)
// DOES: [AI] Copies 9 values of a 44-byte record from the given record to the object and returns the object.
// user operator= copying 9 field(s) member by member (float/double through x87 fld/fstp), returns *this.
struct S {
    float f_0;
    float f_4;
    float f_8;
    unsigned char f_c;
    unsigned char f_d;
    char pad_e[0x2];
    int f_10;
    char pad_14[0x4];
    double f_18;
    double f_20;
    int f_28;
    S& operator=(const S& o);
};

// FUNCTION: 008491d0
S& S::operator=(const S& o) { f_0 = o.f_0; f_4 = o.f_4; f_8 = o.f_8; f_c = o.f_c; f_d = o.f_d; f_10 = o.f_10; f_18 = o.f_18; f_20 = o.f_20; f_28 = o.f_28; return *this; }
