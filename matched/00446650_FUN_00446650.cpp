// STATUS: MATCH (gen_clusters: H08)
// destroy range `for (; f != l; ++f) f->~T();` with an out-of-line dtor (sizeof(T) = 0x2c).
struct T { int d[11]; ~T(); };

// FUNCTION: 00446650
void F_00446650(T* f, T* l) { for (; f != l; ++f) f->~T(); }
