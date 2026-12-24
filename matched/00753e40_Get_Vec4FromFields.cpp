// STATUS: MATCH
// DOES: [Core] Returns a copy of four values stored in an object.
// NAME: Dword4_Get_00753e40
struct Vec4i {
    int a;
    int b;
    int c;
    int d;
};
struct Vec4Src {
    char pad_0[0xb8];
    int f0;
    int f1;
    int f2;
    int f3;
    Vec4i Get_Vec4FromFields() const;
};

// FUNCTION: 00753e40
Vec4i Vec4Src::Get_Vec4FromFields() const {
    Vec4i r;
    r.a = f0;
    r.b = f1;
    r.c = f2;
    r.d = f3;
    return r;
}
