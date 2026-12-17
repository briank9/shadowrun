// STATUS: MATCH (gen_clusters: H10)
// std::rotate-style `if (first != mid && mid != last) _Rotate(first, mid, last, 0, 0);` (cdecl).
void G(int* a, int* b, int* c, int* d, int* e);

// FUNCTION: 00443f70
void F_00443f70(int* a, int* b, int* c) { if (a != b && b != c) G(a, b, c, 0, 0); }
