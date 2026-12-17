// STATUS: MATCH (gen_clusters: F32)
// derived ctor: base ctor out of line with both arguments, then the vptr and the member stores (asm order).
struct B { B(int a, int b); virtual ~B(); };
struct D : B {
    char pad_4[0x20];
    int f_24;                              // +0x24
    D(int a, int b);
    virtual ~D();
};

// FUNCTION: 009c2840
D::D(int a, int b) : B(a, b) { f_24 = 0; }
