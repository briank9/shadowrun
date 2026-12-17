// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009bb340
// STATUS: MATCH

struct Obj {
    unsigned char pad[96];
    Obj();
    virtual ~Obj();
    static void operator delete(void* p, unsigned int sz);
};

Obj::Obj() {}
