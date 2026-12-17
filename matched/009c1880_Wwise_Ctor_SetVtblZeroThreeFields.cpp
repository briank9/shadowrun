// FUNCTION: 0x009c1880
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Base {
    virtual void v0();
    char pad[0x20];
    Base(int a, int b);
};
struct Sub {
    int a, b, c;
    Sub() : a(0), b(0), c(0) {}
};
struct Derived : Base {
    Sub s;
    Derived(int a, int b);
};
Derived::Derived(int a, int b) : Base(a, b) {}
