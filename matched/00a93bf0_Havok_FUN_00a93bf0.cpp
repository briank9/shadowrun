// STATUS: MATCH (gen_clusters: F21)
// DOES: [Physics] Calls 00a92f20 with the second argument, the first argument, the third argument and the fourth argument, sets the vtable 00fcee70 and returns the object.
// NAME: Havok_Obj_ctor_00a93bf0
// Havok derived ctor: base ctor out of line called with the first two arguments swapped, then the vptr.
struct B { B(int a, int b, int c, int d); virtual ~B(); };
struct D : B { D(int a, int b, int c, int d); };

// FUNCTION: 00a93bf0
D::D(int a, int b, int c, int d) : B(b, a, c, d) {}
