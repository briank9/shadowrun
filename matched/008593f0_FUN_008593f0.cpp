// STATUS: MATCH (gen_clusters: H06)
// `if (p) *p = v;` for a 12-byte struct (implicit copy: movq + mov), cdecl.
struct T { int a, b, c; };

// FUNCTION: 008593f0
void F_008593f0(T* p, const T& v) { if (p) *p = v; }
