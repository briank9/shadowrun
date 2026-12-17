// FUNCTION: 0x009c2ba0
// COMPILER: 1310
// FLAGS: /O2 /Gy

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
