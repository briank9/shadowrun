// STATUS: MATCH (gen_clusters: H26)
// cdecl forwarder adding two null tag arguments: G(a, b, c, 0, 0).
void G(int* a, int* b, int* c, int* d, int* e);

// FUNCTION: 006f65e0
void F_006f65e0(int* a, int* b, int* c) { G(a, b, c, 0, 0); }
