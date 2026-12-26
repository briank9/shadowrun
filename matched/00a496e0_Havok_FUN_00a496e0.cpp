// STATUS: MATCH (gen_clusters: H49)
// DOES: [Animation] Calls hkArray_InsertAt2_00a495c0 with the first argument, the second argument and 1 and returns its result.
// thiscall forwarder, ecx passes through (args via eax/edx): return G(a, b, 1) (G a member).
struct X { int G(int a, int b, int c); int F(int a, int b); };

// FUNCTION: 00a496e0
int X::F(int a, int b) { return G(a, b, 1); }
