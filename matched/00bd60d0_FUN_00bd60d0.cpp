// STATUS: MATCH (gen_clusters: G21)
// DOES: [Animation] If the first argument is not zero, copies 8 bytes from the second argument to the first argument.
// stdcall construct-in-place of an 8-byte POD: if (p) { p->a = v.a; p->b = v.b; }
// (member-wise: a whole-struct copy would be movq under /arch:SSE2).
struct T { int a, b; };

// FUNCTION: 00bd60d0
void __stdcall F_00bd60d0(T* p, const T& v) { if (p) { p->a = v.a; p->b = v.b; } }
