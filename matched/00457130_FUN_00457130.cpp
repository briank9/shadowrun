// STATUS: MATCH (gen_clusters: H28)
// cdecl forwarder adding a null last argument: G(a, b, c, d, 0).
void G(int* a, int* b, int* c, int* d, int* e);

// FUNCTION: 00457130
void F_00457130(int* a, int* b, int* c, int* d) { G(a, b, c, d, 0); }
