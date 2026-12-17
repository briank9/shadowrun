// STATUS: MATCH (gen_clusters: H08)
// destroy range `for (; f != l; ++f) f->~T();` with an out-of-line dtor (sizeof(T) = 0x30).
struct T { int d[12]; ~T(); };

// FUNCTION: 009247d0
void F_009247d0(T* f, T* l) { for (; f != l; ++f) f->~T(); }
