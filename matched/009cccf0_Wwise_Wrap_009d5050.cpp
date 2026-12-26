// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009cccf0
// STATUS: MATCH
// DOES: [Audio] Constructor of a step of a voice that converts the sample format.
// NAME: Wwise::ConvertNode_ctor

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
