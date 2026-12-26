// STATUS: MATCH (gen_clusters: G01)
// DOES: [Core] Calls hkOArchive::writeArrayGeneric (00a50ad0) with the first argument, 1 and the second argument and returns its result.
// thiscall forwarder, ecx passes through: return G(a, 1, b) (that is why the args go through eax/edx).
struct X { int G(int a, int n, int b); int F(int a, int b); };

// FUNCTION: 00a50ed0
int X::F(int a, int b) { return G(a, 1, b); }
