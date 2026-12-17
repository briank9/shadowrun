// STATUS: MATCH (gen_clusters: E16)
// forwarder: this passes through in ecx, G(a, 31).
struct X { void G(int a, int n); void F(int a); };

// FUNCTION: 0062ece0
void X::F(int a) { G(a, 0x1f); }
