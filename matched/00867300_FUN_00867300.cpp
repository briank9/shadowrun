// STATUS: MATCH (gen_clusters: G38)
// DOES: [Containers] Inserts a range of entries into an array; passes its arguments on to the function that does the work.
// thiscall forwarder (ecx passes through): return G(a, b, c, c) with c loaded twice = a volatile param.
struct X { int G(int a, int b, int c, int d); int F(int a, int b, volatile int c); };

// FUNCTION: 00867300
int X::F(int a, int b, volatile int c) { return G(a, b, c, c); }
