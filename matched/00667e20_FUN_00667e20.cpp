// STATUS: 12.3% ctor-like Init(x,y): 56 of 57 bytes; the original keeps 0x80000000 in edx (a register) and loads x late; statement-order and local-constant variants did not change it
struct Obj {
    int a0;
    int a4;
    void* vt;
    unsigned char b;
    char pad1[0x43];
    int c50;
    int c54;
    char pad2[0x70];
    int c8;
    int cc;
    Obj* Init(int x, int y);
};

// FUNCTION: 00667e20
Obj* Obj::Init(int x, int y) {
    a0 = 0;
    b = 0;
    vt = (void*)0xf0afe0;
    unsigned m = 0x80000000u;
    c50 = 0;
    int yy = y;
    c54 = (int)m;
    int xx = x;
    a4 = (int)0xffff0000;
    c8 = yy;
    cc = xx;
    return this;
}
