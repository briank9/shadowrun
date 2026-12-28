// STATUS: MATCH
// FUNCTION: 0x009c3200
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Deleting destructor of the class with the vtable 00f64978: sets the vtable 00f64978 and calls 009a9250; frees the memory of the object if asked to and returns it.

struct Base {
    virtual ~Base();
    static void operator delete(void*, unsigned int);
};
struct Derived : Base {
    char pad[32];
    Derived();
    virtual ~Derived() {}
};
Derived::Derived() {}
