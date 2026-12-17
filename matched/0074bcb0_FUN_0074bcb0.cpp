// STATUS: MATCH (gen_clusters: G44)
// copy loop of 16-byte POD elements (two movq per element), returns the dest end.
struct T { int a, b, c, d; };

// FUNCTION: 0074bcb0
T* Copy_0074bcb0(T* f, T* l, T* d) { for (; f != l; ++d, ++f) *d = *f; return d; }
