// STATUS: MATCH
// FUNCTION: 0x009d3740
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Base {
    void* a;
    void* b;
    Base() : a(0), b(0) {}
};
struct Derived : Base {
    virtual void v0();
    int c;
    bool d;
    Derived(int x);
};
Derived::Derived(int x) : c(x), d(true) {}
