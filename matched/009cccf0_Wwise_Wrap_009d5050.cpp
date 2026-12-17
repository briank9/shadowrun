// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009cccf0
// STATUS: MATCH

struct Sub {
    Sub();
};

struct Base {
    int f4;
    int f8;
    Base() : f4(0), f8(0) {}
    virtual void V0();
};

struct Obj : Base {
    int fc;
    Sub sub;
    Obj();
    virtual void V0();
};

Obj::Obj() {}
