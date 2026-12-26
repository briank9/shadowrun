// STATUS: MATCH (gen_clusters: F32)
// DOES: [Audio] Calls Obj_CtorBaseWithFields (009a9790) with the same arguments, sets the vtable 00f64890, sets +0x24 of the object to -1, clears +0x28 and returns the object.
// NAME: Wwise_Obj_ctor_009c26f0
// derived ctor: base ctor out of line with both arguments, then the vptr and the member stores (asm order).
struct B { B(int a, int b); virtual ~B(); };
struct D : B {
    char pad_4[0x20];
    int f_24;                              // +0x24
    int f_28;                              // +0x28
    D(int a, int b);
    virtual ~D();
};

// FUNCTION: 009c26f0
D::D(int a, int b) : B(a, b) { f_24 = -1; f_28 = 0; }
