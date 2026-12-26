// STATUS: MATCH (gen_clusters: F11)
// DOES: [Math] Copies a sample of a position.
// NAME: PositionSample_Copy
// user operator= copying 9 field(s) member by member (float/double through x87 fld/fstp), returns *this.
struct S {
    float f_0;
    float f_4;
    float f_8;
    float f_c;
    float f_10;
    float f_14;
    float f_18;
    char pad_1c[0x4];
    double f_20;
    int f_28;
    S& operator=(const S& o);
};

// FUNCTION: 00bc8d20
S& S::operator=(const S& o) { f_0 = o.f_0; f_4 = o.f_4; f_8 = o.f_8; f_c = o.f_c; f_10 = o.f_10; f_14 = o.f_14; f_20 = o.f_20; f_18 = o.f_18; f_28 = o.f_28; return *this; }
