// STATUS: MATCH (gen_clusters: F32)
// DOES: [Audio] Calls Obj_CtorBaseWithFields (009a9790) with the same arguments, sets the vtable 00f64830 and returns the object.
// NAME: Wwise_Obj_ctor_009c2440
// derived ctor: base ctor out of line with both arguments, then the vptr and the member stores (asm order).
struct B { B(int a, int b); virtual ~B(); };
struct D : B {

    D(int a, int b);
    virtual ~D();
};

// FUNCTION: 009c2440
D::D(int a, int b) : B(a, b) {  }
