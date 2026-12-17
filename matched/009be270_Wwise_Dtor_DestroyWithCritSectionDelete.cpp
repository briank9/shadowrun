// STATUS: MATCH
// FUNCTION: 0x009be270
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Obj {
    char pad[0x144];
    Obj();
    virtual ~Obj();
    static void operator delete(void* p, unsigned int sz);
};
Obj::Obj() {}
