// STATUS: MATCH (gen_clusters: H06)
// `if (p) *p = v;` for a 12-byte struct (implicit copy: movq + mov), stdcall.
struct T { int a, b, c; };

// FUNCTION: 00859740
void __stdcall F_00859740(T* p, const T& v) { if (p) *p = v; }
