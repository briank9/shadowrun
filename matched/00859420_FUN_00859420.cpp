// STATUS: MATCH (gen_clusters: H06)
// `if (p) *p = v;` for a 12-byte struct (implicit copy: movq + mov), cdecl.
struct T { int a, b, c; };

// FUNCTION: 00859420
void F_00859420(T* p, const T& v) { if (p) *p = v; }
