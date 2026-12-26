// STATUS: MATCH
// Wwise::Obj_ZeroInitState
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates an empty movement path for a sound.
// NAME: Wwise::Path_ctor

struct Arr {
    unsigned int cap;
    void* begin;
    void* end;
    Arr() : cap(0), begin(0), end(0) {}
};

struct Obj {
    int f4;
    int f8;
    int fc;
    int f10;
    short f14;
    short f16;
    int f18;
    int f1c;
    char f20;
    char f21;
    char f22;
    char f23;
    Arr arr;
    char f30;
    char f31;
    short f32;
    int f34;
    int f38;
    int f3c;
    int f40;
    int f44;
    int f48;
    int pad[6];
    int f64;
    int f68;

    virtual void v0();
    Obj(int unused);
};

// FUNCTION: 009bf400
Obj::Obj(int unused) {
    f4 = 0;
    f8 = 0;
    fc = 0;
    f10 = 0;
    f16 = 0;
    f1c = 0;
    f20 = 0;
    f21 = 0;
    f22 = 0;
    f30 = 0;
    f31 = 0;
    f34 = 0;
    f38 = 0;
    f3c = 0;
    f48 = 0;
    f64 = -1;
    f68 = 0;
}
