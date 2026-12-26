// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009aaeb0
// STATUS: MATCH
// DOES: [Audio] Destroys a sound state and frees its memory if asked to.
// NAME: Wwise::State_DeletingDestructor

struct Base {
    virtual ~Base();
    static void operator delete(void* p, unsigned int sz);
};

struct Derived : Base {
    unsigned char pad[40];
    Derived();
    virtual ~Derived() {}
};

Derived::Derived() {}
