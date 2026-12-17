// STATUS: MATCH (gen_clusters: F32)
// derived ctor: base ctor out of line with both arguments, then the vptr and the member stores (asm order).
struct B { B(int a, int b); virtual ~B(); };
struct D : B {

    D(int a, int b);
    virtual ~D();
};

// FUNCTION: 009a8500
D::D(int a, int b) : B(a, b) {  }
