// STATUS: MATCH (gen_clusters: E16)
// forwarder: this passes through in ecx, G(a, 27).
struct X { void G(int a, int n); void F(int a); };

// FUNCTION: 0062eca0
void X::F(int a) { G(a, 0x1b); }
