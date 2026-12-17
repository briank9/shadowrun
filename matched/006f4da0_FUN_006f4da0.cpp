// STATUS: MATCH (gen_clusters: E22)
// two-int ctor `: a(x), b(y)`.
struct P { int a, b; P(int x, int y); };

// FUNCTION: 006f4da0
P::P(int x, int y) : a(x), b(y) {}
