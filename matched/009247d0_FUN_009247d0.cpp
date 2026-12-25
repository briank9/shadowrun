// STATUS: MATCH (gen_clusters: H08)
// DOES: [Containers] Runs a function for every entry of a range of 48-byte entries (destroys a list entry of the buy screen and lets go of its texts).
// destroy range `for (; f != l; ++f) f->~T();` with an out-of-line dtor (sizeof(T) = 0x30).
struct T { int d[12]; ~T(); };

// FUNCTION: 009247d0
void F_009247d0(T* f, T* l) { for (; f != l; ++f) f->~T(); }
