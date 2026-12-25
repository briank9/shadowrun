// STATUS: MATCH (gen_clusters: F11)
// DOES: [Core] Copies 8 values of a 32-byte record from the given record to the object and returns the object.
// user operator= copying 8 field(s) member by member (float/double through x87 fld/fstp), returns *this.
struct S {
    float f_0;
    float f_4;
    float f_8;
    float f_c;
    float f_10;
    int f_14;
    char f_18;
    char pad_19[0x3];
    int f_1c;
    S& operator=(const S& o);
};

// FUNCTION: 008cf0f0
S& S::operator=(const S& o) { f_0 = o.f_0; f_4 = o.f_4; f_8 = o.f_8; f_c = o.f_c; f_10 = o.f_10; f_14 = o.f_14; f_18 = o.f_18; f_1c = o.f_1c; return *this; }
