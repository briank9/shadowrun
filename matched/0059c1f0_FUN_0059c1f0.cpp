// STATUS: MATCH (gen_clusters: H08)
// DOES: [Containers] Destroys every entry of a range of 40-byte entries.
// destroy range `for (; f != l; ++f) f->~T();` with an out-of-line dtor (sizeof(T) = 0x28).
struct T { int d[10]; ~T(); };

// FUNCTION: 0059c1f0
void F_0059c1f0(T* f, T* l) { for (; f != l; ++f) f->~T(); }
