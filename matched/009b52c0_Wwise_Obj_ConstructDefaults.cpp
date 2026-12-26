// STATUS: MATCH (100.0% byte-identical)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates an empty mixer bus.
// NAME: Wwise::Bus_ctor
struct Base1 {
    virtual ~Base1();
    char pad1[0x18];
    Base1(int a);
};
struct __declspec(novtable) Base2 {
    virtual void v2() = 0;
    char pad2[0x44];
    int f64, f68, f6c, f70, f74;
    char pad3[0xc];
    Base2() : f64(0), f68(0), f6c(0), f70(0), f74(0) {}
};
struct Sub {
    int a, b, c, d, e;
    Sub() : a(0), b(0), c(0), e(-1) {}
};
struct Derived : Base1, Base2 {
    Sub s1;
    char pad_98[0xc];
    Sub s2;
    short f_b8;
    // FUNCTION: 009b52c0
    Derived(int a);
};
Derived::Derived(int a) : Base1(a), f_b8(0) {}
