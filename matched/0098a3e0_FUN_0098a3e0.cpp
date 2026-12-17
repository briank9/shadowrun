// STATUS: MATCH (gen_clusters: H28)
// stdcall -> cdecl forwarder: G(a, b, 2, c, d, 0).
void G(int* a, int* b, int k, int* c, int* d, int* e);

// FUNCTION: 0098a3e0
void __stdcall F_0098a3e0(int* a, int* b, int* c, int* d) { G(a, b, 2, c, d, 0); }
