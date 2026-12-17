// STATUS: MATCH
// FUNCTION: 0x009d5050
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Obj {
    virtual void v0();
    void* a;
    void* b;
    Obj();
};
Obj::Obj() : a(0), b(0) {}
