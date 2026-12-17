// STATUS: MATCH (gen_clusters: H22)
// stdcall -> cdecl forwarder: return G(a, b);
int G(int a, int b);

// FUNCTION: 00791200
int __stdcall F_00791200(int a, int b) { return G(a, b); }
