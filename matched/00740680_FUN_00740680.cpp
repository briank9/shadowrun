// STATUS: MATCH (gen_clusters: I58)
// DOES: [Data] Writes an 8-byte value and the text that follows it to a stream and returns the stream.
// `X* F(X* x, int y) { x->v7(y, 8); G(x, y + 8); return x; }`.
struct X { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(int a, int n); };
void G(X* x, int y);

// FUNCTION: 00740680
X* F_00740680(X* x, int y) { x->v7(y, 8); G(x, y + 8); return x; }
