// STATUS: MATCH (gen_clusters: F18)
// message-style ctor: inline base setting a, b, c (+4/+8/+0xc) from the first three args, derived vptr store, then the payload copy
// (a struct passed by const reference, stored at +0x10).
struct P { int a, b, c, d; };
struct B { virtual ~B(); int a, b, c; B(int x, int y, int z) : a(x), b(y), c(z) {} };
struct D : B { P d; D(int x, int y, int z, const P& w); };

// FUNCTION: 0050b360
D::D(int x, int y, int z, const P& w) : B(x, y, z), d(w) {}
