// STATUS: MATCH (gen_clusters: I42)
// DOES: [Animation] Creates a transition between two body animations and sets where it starts; returns it.
// `X* F(a, b) { X* p = G(); p->Init(a, b); return p; }`.
struct X { void Init(int a, int b); };
X* G();

// FUNCTION: 008c5880
X* F_008c5880(int a, int b) { X* p = G(); p->Init(a, b); return p; }
