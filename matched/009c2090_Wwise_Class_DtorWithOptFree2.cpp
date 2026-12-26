// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009c2090
// STATUS: MATCH
// DOES: [Audio] Destroys a play action and frees its memory if asked to.
// NAME: Wwise::ActionPlay_DeletingDestructor

struct Base {
    virtual ~Base();
    static void operator delete(void* p, unsigned int sz);
};

struct Derived : Base {
    unsigned char pad[48];
    Derived();
    virtual ~Derived() {}
};

Derived::Derived() {}
