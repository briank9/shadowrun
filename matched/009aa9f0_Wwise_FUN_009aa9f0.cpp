// STATUS: MATCH (gen_clusters: F32)
// DOES: [Audio] Calls Obj_CtorBaseWithFields (009a9790) with the same arguments, sets the vtable 00f635b4, clears +0x24 and returns the object.
// NAME: Wwise_Obj_ctor_009aa9f0
// derived ctor: base ctor out of line with both arguments, then the vptr and the member stores (asm order).
struct B { B(int a, int b); virtual ~B(); };
struct D : B {
    char pad_4[0x20];
    int f_24;                              // +0x24
    D(int a, int b);
    virtual ~D();
};

// FUNCTION: 009aa9f0
D::D(int a, int b) : B(a, b) { f_24 = 0; }
