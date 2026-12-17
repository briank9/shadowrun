// STATUS: MATCH
// FUNCTION: 0x009a8fe0
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Obj {
    char pad[0xa8];
    Obj();
    virtual ~Obj();
    static void operator delete(void* p, unsigned int sz);
};
Obj::Obj() {}
