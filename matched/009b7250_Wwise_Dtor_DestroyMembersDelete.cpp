// STATUS: MATCH
// FUNCTION: 0x009b7250
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Obj {
    char pad[0x84];
    Obj();
    virtual ~Obj();
    static void operator delete(void* p, unsigned int sz);
};
Obj::Obj() {}
