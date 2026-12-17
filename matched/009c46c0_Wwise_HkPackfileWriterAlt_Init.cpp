// FUNCTION: 0x009c46c0
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Base {
    virtual ~Base();
    static void operator delete(void*, unsigned int);
};
struct Derived : Base {
    char pad[68];
    Derived();
    virtual ~Derived() {}
};
Derived::Derived() {}
