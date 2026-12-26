// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009c1d80
// STATUS: MATCH
// DOES: [Audio] Deleting destructor of the class with the vtable 00f647c0: sets the vtable 00f647c0 and calls 009a9250; frees the memory of the object if asked to and returns it.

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
