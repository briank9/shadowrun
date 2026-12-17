// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009b5f60
// STATUS: MATCH

struct Base {
    virtual ~Base();
    static void operator delete(void* p, unsigned int sz);
};

struct Derived : Base {
    unsigned char pad[0x80 - 4];
    Derived();
    virtual ~Derived() {}
};

Derived::Derived() {}
