// STATUS: MATCH (gen_clusters: H26)
// DOES: [Containers] Rotates a range of entries so that the middle becomes the start, a step of sorting; does nothing where the check for empty parts applies.
// cdecl forwarder adding two null tag arguments: G(a, b, c, 0, 0).
void G(int* a, int* b, int* c, int* d, int* e);

// FUNCTION: 005c2860
void F_005c2860(int* a, int* b, int* c) { G(a, b, c, 0, 0); }
