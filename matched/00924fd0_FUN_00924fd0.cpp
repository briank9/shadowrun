// STATUS: MATCH (gen_clusters: H08)
// DOES: [Containers] Destroys every entry of a range of 56-byte entries.
// destroy range `for (; f != l; ++f) f->~T();` with an out-of-line dtor (sizeof(T) = 0x38).
struct T { int d[14]; ~T(); };

// FUNCTION: 00924fd0
void F_00924fd0(T* f, T* l) { for (; f != l; ++f) f->~T(); }
