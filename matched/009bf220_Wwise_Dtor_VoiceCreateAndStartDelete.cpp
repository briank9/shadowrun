// STATUS: MATCH
// FUNCTION: 0x009bf220
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Obj {
    char pad[0x19c];
    Obj();
    virtual ~Obj();
    static void operator delete(void* p, unsigned int sz);
};
Obj::Obj() {}
