// STATUS: MATCH (gen_clusters: G01)
// thiscall forwarder, ecx passes through: return G(a, 12, b) (that is why the args go through eax/edx).
struct X { int G(int a, int n, int b); int F(int a, int b); };

// FUNCTION: 009904a0
int X::F(int a, int b) { return G(a, 12, b); }
