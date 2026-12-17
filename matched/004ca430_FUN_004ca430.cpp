// STATUS: MATCH (gen_clusters: F18)
// derived ctor over an inline base setting a, b, c (+4/+8/+0xc); only the derived vptr store survives.
struct B { virtual ~B(); int a, b, c; B(int x, int y, int z) : a(x), b(y), c(z) {} };
struct D : B { D(int x, int y, int z); virtual ~D(); };

// FUNCTION: 004ca430
D::D(int x, int y, int z) : B(x, y, z) {}
