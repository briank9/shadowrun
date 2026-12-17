// STATUS: MATCH (gen_clusters: H22)
// stdcall -> cdecl forwarder: return G(a, b);
int G(int a, int b);

// FUNCTION: 004829b0
int __stdcall F_004829b0(int a, int b) { return G(a, b); }
