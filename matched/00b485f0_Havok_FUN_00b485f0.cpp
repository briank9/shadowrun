// STATUS: MATCH (gen_clusters: F18)
// DOES: [Files] Constructor of the helper that notes all pointers of a loaded Havok file.
// NAME: PackfilePointersMapListener_ctor
// derived ctor: inline base (a, b, c), derived vptr, two more int members.
struct B { virtual ~B(); int a, b, c; B(int x, int y, int z) : a(x), b(y), c(z) {} };
struct D : B { int d, e; D(int x, int y, int z, int w, int v); };

// FUNCTION: 00b485f0
D::D(int x, int y, int z, int w, int v) : B(x, y, z), d(w), e(v) {}
