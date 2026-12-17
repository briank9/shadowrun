// STATUS: MATCH (gen_clusters: H22)
// stdcall -> cdecl forwarder: return G(a, b);
int G(int a, int b);

// FUNCTION: 008bbf10
int __stdcall F_008bbf10(int a, int b) { return G(a, b); }
