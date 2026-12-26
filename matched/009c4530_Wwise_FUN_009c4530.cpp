// STATUS: MATCH (gen_clusters: F32)
// DOES: [Audio] Calls Wwise::ActionActive_ctor (009c1bc0) with the same arguments, sets the vtable 00f64b08, sets +0x44 of the object to 1 and returns the object.
// NAME: Wwise_Obj_ctor_009c4530
// derived ctor: base ctor out of line with both arguments, then the vptr and the member stores (asm order).
struct B { B(int a, int b); virtual ~B(); };
struct D : B {
    char pad_4[0x40];
    char f_44;                              // +0x44
    D(int a, int b);
    virtual ~D();
};

// FUNCTION: 009c4530
D::D(int a, int b) : B(a, b) { f_44 = 1; }
