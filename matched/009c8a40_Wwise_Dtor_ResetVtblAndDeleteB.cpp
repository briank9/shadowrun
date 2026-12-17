// FUNCTION: 0x009c8a40
// COMPILER: 1310
// FLAGS: /O2 /Gy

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
