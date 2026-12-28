// STATUS: MATCH
// FUNCTION: 0x009cd420
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Deleting destructor of the class with the vtable 00f65220: calls 009d3970 and sets the vtable 00f62e0c; frees the memory of the object if asked to and returns it.

struct Base {
    virtual ~Base() {}
    static void operator delete(void*, unsigned int);
};
struct Member {
    int x;
    ~Member();
};
struct Derived : Base {
    char pad1[8];
    Member m;
    char pad2[100];
    Derived();
};
Derived::Derived() {}
