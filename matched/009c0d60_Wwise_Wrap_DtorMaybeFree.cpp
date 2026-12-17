// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009c0d60
// STATUS: MATCH

struct Obj {
    unsigned char pad[40];
    Obj();
    virtual ~Obj();
    static void operator delete(void* p, unsigned int sz);
};

Obj::Obj() {}
