// STATUS: MATCH (gen_clusters: E22)
// DOES: [Shared] Stores the given values at offsets 0 and 4 of the object and returns the object.
// two-int ctor `: a(x), b(y)`.
struct P { int a, b; P(int x, int y); };

// FUNCTION: 00631700
P::P(int x, int y) : a(x), b(y) {}
