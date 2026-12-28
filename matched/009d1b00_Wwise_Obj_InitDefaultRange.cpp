// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Constructor of the DirectSound output: clears its fields.
// NAME: Wwise::SinkDirectSound_ctor
extern int g_global;

struct BaseRange {
    float f0;
    float f4;
    int f8;
    int fc;
    int f10;
    int f14;
    BaseRange() {
        f14 = 0;
        f0 = 2147483648.0f;
        f4 = -2147483648.0f;
        f8 = 0;
        fc = 0;
        f10 = 0;
    }
};

struct Obj : BaseRange {
    virtual void v0();
    int f1c;
    int f20;
    int f24;
    int f28;
    int f2c;
    int f30;
    int f34;
    int f38;
    int f3c;
    int f40;
    short f44;
    char f46;
    Obj();
};

// FUNCTION: 009d1b00
Obj::Obj() {
    g_global = 0;
    f24 = 0;
    f28 = 0;
    f2c = 0;
    f34 = 0;
    f30 = 0;
    f38 = 0;
    f3c = 0;
    f40 = 0;
    f20 = 0;
    f46 = 0;
}
