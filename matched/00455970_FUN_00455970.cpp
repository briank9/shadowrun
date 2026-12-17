// STATUS: MATCH (gen_clusters: E22)
// two-int ctor `: a(y), b(x)`.
struct P { int a, b; P(int x, int y); };

// FUNCTION: 00455970
P::P(int x, int y) : a(y), b(x) {}
