// STATUS: MATCH (gen_clusters: F32)
// NAME: CustomAabbPhantom::CustomAabbPhantom
// DOES: [Physics] Creates a box in the physics world that finds the objects inside it.
// derived ctor: base ctor out of line with both arguments, then the vptr and the member stores (asm order).
struct B { B(int a, int b); virtual ~B(); };
struct D : B {

    D(int a, int b);
    virtual ~D();
};

// FUNCTION: 00882b40
D::D(int a, int b) : B(a, b) {  }
