// STATUS: MATCH (gen_clusters: H10)
// DOES: [Containers] Rotates a range of entries so that the middle becomes the start, a step of sorting; does nothing where the check for empty parts applies.
// std::rotate-style `if (first != mid && mid != last) _Rotate(first, mid, last, 0, 0);` (cdecl).
void G(int* a, int* b, int* c, int* d, int* e);

// FUNCTION: 005c3060
void F_005c3060(int* a, int* b, int* c) { if (a != b && b != c) G(a, b, c, 0, 0); }
