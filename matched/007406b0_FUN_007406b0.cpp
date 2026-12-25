// STATUS: MATCH (gen_clusters: I58)
// DOES: [Data] Reads an 8-byte value and a wide text from a stream and returns the stream.
// `X* F(X* x, int y) { x->v6(y, 8); G(x, y + 8); return x; }`.
struct X { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(int a, int n); };
void G(X* x, int y);

// FUNCTION: 007406b0
X* F_007406b0(X* x, int y) { x->v6(y, 8); G(x, y + 8); return x; }
