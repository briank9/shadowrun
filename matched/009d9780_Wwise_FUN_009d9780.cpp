// FUNCTION: 0x009d9780
// COMPILER: 1310
// FLAGS: /O2 /Gy

extern void* g_ptr;
struct B0 { virtual void f0(); };
struct B1 { virtual void f1(); };
struct B2 {
    virtual void f2();
    ~B2() {}
};
struct Derived : B0, B1, B2 {
    ~Derived();
};
Derived::~Derived() {
    g_ptr = 0;
}
