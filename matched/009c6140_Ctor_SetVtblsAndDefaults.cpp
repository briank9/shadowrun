// STATUS: 88.6% (Base1 vtable and f4 store order)
// Wwise::Ctor_SetVtblsAndDefaults
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Base0 {
    virtual void v0() = 0;
};

struct ZBlock {
    int z[9];
    ZBlock() {
        z[0] = 0; z[1] = 0; z[2] = 0;
        z[3] = 0; z[4] = 0; z[5] = 0;
        z[6] = 0; z[7] = 0; z[8] = 0;
    }
};

struct Base1 {
    int f4;
    int f8;
    ZBlock zb;
    virtual void v1();
    Base1(int a1) : f4(a1) {}
};

struct Derived : Base0, Base1 {
    char f34;
    char f35;
    virtual void v0();
    virtual void v1();
    Derived(int a1, int a2, char a3);
};

// FUNCTION: 009c6140
Derived::Derived(int a1, int a2, char a3) : Base1(a1) {
    f8 = a2;
    f34 = -1;
    f35 = a3;
}
