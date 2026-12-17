// STATUS: MATCH
// FUNCTION: 0x009b5cc0
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Obj {
    char pad[0xb8];
    Obj();
    virtual ~Obj();
    static void operator delete(void* p, unsigned int sz);
};
Obj::Obj() {}
