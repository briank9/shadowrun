// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009c5f50
// STATUS: MATCH

struct Obj {
    Obj();
    virtual void V0();
};

Obj::Obj() {}
