// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009b5f60
// STATUS: MATCH
// DOES: [Audio] Destroys a bus and frees its memory if asked to.
// NAME: Wwise::Bus_DeletingDestructor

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
