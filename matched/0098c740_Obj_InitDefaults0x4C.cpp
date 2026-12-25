// STATUS: MATCH
// DOES: [Audio] Wwise: creates the store of the sound objects with empty tables.
// Wwise::Obj_InitDefaults0x4C
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Arr {
    int a;
    int b;
    int c;
    Arr() : a(0), b(0), c(0) {}
};

struct Inner {
    int f10;
    int f14;
    int f18;
    int pad1;
    int f20;
    int f24;
    int f28;
    int f2c;
    Inner() {
        f10 = 0;
        f14 = 0;
        f18 = 0;
        f20 = -1;
        f24 = 0;
        f28 = 0;
        f2c = 0;
    }
};

struct Obj {
    int pad0[3];
    Inner inner;
    int pad2[2];
    Arr arr[4];

    virtual void v0();
    Obj();
};

// FUNCTION: 0098c740
Obj::Obj() {
}
