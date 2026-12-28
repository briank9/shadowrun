// STATUS: MATCH
// FUNCTION: 0x009c32b0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Deleting destructor of the class with the vtable 00f649a8: sets the vtable 00f649a8 and calls 009c6ec0; frees the memory of the object if asked to and returns it.

struct Base {
    virtual ~Base();
    static void operator delete(void*, unsigned int);
};
struct Derived : Base {
    char pad[76];
    Derived();
    virtual ~Derived() {}
};
Derived::Derived() {}
