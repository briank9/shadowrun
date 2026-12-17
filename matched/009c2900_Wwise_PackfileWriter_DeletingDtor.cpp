// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009c2900
// STATUS: MATCH

struct Base {
    virtual ~Base();
    static void operator delete(void* p, unsigned int sz);
};

struct Derived : Base {
    unsigned char pad[36];
    Derived();
    virtual ~Derived() {}
};

Derived::Derived() {}
