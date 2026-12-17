// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x0099ed70
// STATUS: MATCH

struct Obj {
    int a, b, c, d;
    Obj();
    virtual void V0();
};

Obj::Obj() : a(0), b(0), c(0), d(0) {}
