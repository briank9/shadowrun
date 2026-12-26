// STATUS: MATCH (gen_clusters: F32)
// DOES: [Audio] Calls Wwise_Ctor_DerivedDefaults (009c6fc0) with the same arguments, sets the vtable 00f64ab0 and returns the object.
// NAME: Wwise_Obj_ctor_009c4130
// derived ctor: base ctor out of line with both arguments, then the vptr and the member stores (asm order).
struct B { B(int a, int b); virtual ~B(); };
struct D : B {

    D(int a, int b);
    virtual ~D();
};

// FUNCTION: 009c4130
D::D(int a, int b) : B(a, b) {  }
