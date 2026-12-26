// STATUS: MATCH (gen_clusters: F32)
// DOES: [Audio] Calls Wwise_Ctor_SetVtblZeroThreeFields (009c1880) with the same arguments, sets the vtable 00f647f4, clears +0x30 and returns the object.
// NAME: Wwise_Obj_ctor_009c1ff0
// derived ctor: base ctor out of line with both arguments, then the vptr and the member stores (asm order).
struct B { B(int a, int b); virtual ~B(); };
struct D : B {
    char pad_4[0x2c];
    char f_30;                              // +0x30
    D(int a, int b);
    virtual ~D();
};

// FUNCTION: 009c1ff0
D::D(int a, int b) : B(a, b) { f_30 = 0; }
