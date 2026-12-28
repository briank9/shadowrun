// STATUS: MATCH
// FUNCTION: 0x00a11110
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Audio] Constructor of the silence source: clears its fields, plays once.
// NAME: Wwise::Silence_ctor_00a11110

struct Obj {
    virtual void v0();
    int f4;
    int f8;
    float fc;
    unsigned short f10;
    unsigned short f12;
    float f14;
    int f18;
    int f1c;
    Obj();
};
Obj::Obj() {
    f4 = 0;
    f10 = 1;
    f12 = 0;
    fc = 0.0f;
    f14 = 0.0f;
    f1c = 0;
    f18 = 0;
}
