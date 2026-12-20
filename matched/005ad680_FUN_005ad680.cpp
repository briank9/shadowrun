// STATUS: 65.7% (from twin 00859770)
// `if (p) *p = v;` for a 12-byte struct (implicit copy: movq + mov), stdcall.
struct T { int a, b, c; };

// FUNCTION: 005ad680
void __stdcall F_005ad680(T* p, const T& v) { if (p) *p = v; }
