// STATUS: MATCH (gen_clusters: I28)
// FLAGS: /O1 /Gy
// /O1 `X* X::F(int a) { G(this, a); return this; }` (stdcall G).
void __stdcall G(void* p, int a);
struct X { X* F(int a); };

// FUNCTION: 00b7fb3f
X* X::F(int a) { G(this, a); return this; }
