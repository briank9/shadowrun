// STATUS: MATCH
// FUNCTION: 0x009c2ba0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Deleting destructor of the class with the vtable 00f648f0: sets the vtable 00f648f0 and calls 009a9250; frees the memory of the object if asked to and returns it.

struct Base {
    virtual ~Base();
    static void operator delete(void*, unsigned int);
};
struct Derived : Base {
    char pad[44];
    Derived();
    virtual ~Derived() {}
};
Derived::Derived() {}
