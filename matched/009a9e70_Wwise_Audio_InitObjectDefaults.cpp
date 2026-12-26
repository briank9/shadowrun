// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009a9e70
// STATUS: MATCH
// DOES: [Audio] Creates an empty sound source with 48000 samples per second as the standard.
// NAME: Wwise::Source_ctor
struct Base {
    virtual ~Base() {}
};
struct Arr {
    int a, b, c;
    Arr() : a(0), b(0), c(0) {}
};
struct Obj : public Base {
    int f4;
    int f8;
    int fC;
    int f10;
    int f14;
    int f18;
    unsigned int b0 : 1;
    unsigned int b1 : 4;
    unsigned int b5 : 1;
    unsigned int b6 : 1;
    int f20;
    int f24;
    Arr m_arr;
    Obj();
};
Obj::Obj() {
    f10 = 0;
    f14 = 0;
    fC = -1;
    f4 = 0;
    f8 = 0;
    b0 = 0;
    b1 = 0;
    b6 = 0;
    f18 = -1;
    f20 = 48000;
    f24 = 0x1201;
}
