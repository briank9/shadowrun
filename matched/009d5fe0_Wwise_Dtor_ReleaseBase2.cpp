// FUNCTION: 0x009d5fe0
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Base {
    virtual ~Base();
    static void operator delete(void*, unsigned int);
};
struct Derived : Base {
    char pad[56];
    Derived();
    virtual ~Derived() {}
};
Derived::Derived() {}
