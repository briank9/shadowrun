// STATUS: MATCH (gen_clusters: I31)
// `int X::F(int k) { return G(m4, m8, k); }` (stdcall G).
int __stdcall G(int a, int b, int c);
struct X { int f0, m4, m8; int F(int k); };

// FUNCTION: 009766c0
int X::F(int k) { return G(m4, m8, k); }
