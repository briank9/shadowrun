// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009b1fc0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates an empty container that plays several layers of sound at the same time.
// NAME: Wwise::LayerCntr_ctor

struct Base1 {
    virtual void v0();
    int pad1[6];
};

struct Base2 {
    virtual void v1();
};

struct Mid : Base1, Base2 {
    int pad2[0x23];
    Mid(int a);
};

struct Sub {
    int f0;
    int f1;
    int f2;
    Sub() : f0(0), f1(0), f2(0) {}
};

struct Derived : Mid {
    Sub s;
    Derived(int a);
};

Derived::Derived(int a) : Mid(a) {
}
