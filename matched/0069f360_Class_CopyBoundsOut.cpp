// STATUS: MATCH
// DOES: [Core] Returns a copy of four numbers.
// NAME: Int4_Copy_0069f360
struct Vec4i {
    int a;
    int b;
    int c;
    int d;
};
struct Vec4Src {
    char pad_0[0x170];
    int f0;
    int f1;
    int f2;
    int f3;
    Vec4i Get_Vec4FromFields() const;
};

// FUNCTION: 0069f360
Vec4i Vec4Src::Get_Vec4FromFields() const {
    Vec4i r;
    r.a = f0;
    r.b = f1;
    r.c = f2;
    r.d = f3;
    return r;
}
