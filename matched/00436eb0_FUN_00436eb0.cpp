// STATUS: MATCH (gen_clusters: G38)
// thiscall forwarder passing this as the first stdcall arg: return G(this, a, b, c, d).
int __stdcall G(void* p, int a, int b, int c, int d);
struct X { int F(int a, int b, int c, int d); };

// FUNCTION: 00436eb0
int X::F(int a, int b, int c, int d) { return G(this, a, b, c, d); }
