// STATUS: MATCH (gen_clusters: I42)
// `X* F(a, b) { X* p = G(); p->Init(a, b); return p; }`.
struct X { void Init(int a, int b); };
X* G();

// FUNCTION: 008c5860
X* F_008c5860(int a, int b) { X* p = G(); p->Init(a, b); return p; }
