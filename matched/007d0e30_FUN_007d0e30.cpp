// STATUS: MATCH (gen_clusters: I31)
// DOES: [Data] Passes the two values at offsets 4 and 8 and the argument to function 5021 of the LIVE library (xlive.dll) and returns its result.
// `int X::F(int k) { return G(m4, m8, k); }` (stdcall G).
int __stdcall G(int a, int b, int c);
struct X { int f0, m4, m8; int F(int k); };

// FUNCTION: 007d0e30
int X::F(int k) { return G(m4, m8, k); }
