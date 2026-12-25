// STATUS: MATCH (gen_clusters: F18)
// DOES: [AI] Stores the given values at offsets 4, 8 and 0xc of the object, sets the vtable of the object, copies the first 16-bit value of the fourth argument to offset 0x10 of the object and returns the object.
// message-style ctor: inline base setting a, b, c (+4/+8/+0xc) from the first three args, derived vptr store, then the payload copy
// (a short passed by const reference, stored at +0x10).
typedef short P;
struct B { virtual ~B(); int a, b, c; B(int x, int y, int z) : a(x), b(y), c(z) {} };
struct D : B { P d; D(int x, int y, int z, const P& w); };

// FUNCTION: 0050b250
D::D(int x, int y, int z, const P& w) : B(x, y, z), d(w) {}
