// STATUS: 65.7% (from twin 00859770)
// `if (p) *p = v;` for a 12-byte struct (implicit copy: movq + mov), stdcall.
struct T { int a, b, c; };

// FUNCTION: 005b0c90
void __stdcall F_005b0c90(T* p, const T& v) { if (p) *p = v; }
