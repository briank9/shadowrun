// STATUS: MATCH
// FUNCTION: 0x009c8a40
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Deleting destructor of the class with the vtable 00f651fc: sets +0x14 and +0x00 to the vtable 00f62e0c; frees the memory of the object if asked to and returns it.

struct Base {
    virtual ~Base() {}
    static void operator delete(void*, unsigned int);
};
struct Derived : Base {
    int pad1[4];
    Base m;
    char pad2[0x1f4 - 0x18];
    Derived();
};
Derived::Derived() {}
