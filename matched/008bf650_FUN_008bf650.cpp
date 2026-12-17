// STATUS: 85.7% original stores the vptr right after the base call, then the fields in asm order; ours still places the vptr after the zero stores. Ref-form stores helped (85.7 vs 39.7).
struct Base8bf650 {
    virtual ~Base8bf650();
    Base8bf650(int p);
};
struct D8bf650 : Base8bf650 {
    virtual ~D8bf650();
    char pad_4[0x10];
    int f14;
    int f18;
    unsigned char b1c;
    unsigned char b1d;
    char pad_1e[2];
    int f20;
    int f24;
    unsigned char b28;
    unsigned char b29;
    char pad_2a[2];
    int f2c;
    D8bf650(int p);
};

// FUNCTION: 008bf650
D8bf650::D8bf650(int p) : Base8bf650(p) {
    { int& r = f14; r = 0; }
    { int& s = f18; s = 3; }
    { int& q = f2c; q = 0; }
    { unsigned char& u = b1c; u = 1; }
    { unsigned char& v = b1d; v = 1; }
    b28 = 0;
    b29 = 0;
    f20 = -1;
    f24 = -1;
}
