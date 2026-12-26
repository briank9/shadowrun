// STATUS: MATCH (gen_clusters: D08)
// DOES: [Physics] Stores the first argument at +0x00 of the object, stores the second argument at +0x04, stores the third argument at +0x08 and returns the object.
// NAME: Havok_Obj_Init_00b52b20
// Field-wise ctor of a small struct from its arguments (init list in member order; struct copies memberwise).
struct S {
    int a; int b; int c;
    S(int a_, int b_, int c_);
};

// FUNCTION: 00b52b20
S::S(int a_, int b_, int c_) : a(a_), b(b_), c(c_) {}
