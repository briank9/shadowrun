// STATUS: MATCH (gen_clusters: G44)
// DOES: [Containers] Copies a range of 16-byte entries, first to last, to another place and returns the end of the copy.
// copy loop of 16-byte POD elements (two movq per element), returns the dest end.
struct T { int a, b, c, d; };

// FUNCTION: 0074c1e0
T* Copy_0074c1e0(T* f, T* l, T* d) { for (; f != l; ++d, ++f) *d = *f; return d; }
