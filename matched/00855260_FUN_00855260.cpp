// STATUS: MATCH (gen_clusters: G21)
// stdcall construct-in-place of an 8-byte POD: if (p) { p->a = v.a; p->b = v.b; }
// (member-wise: a whole-struct copy would be movq under /arch:SSE2).
struct T { int a, b; };

// FUNCTION: 00855260
void __stdcall F_00855260(T* p, const T& v) { if (p) { p->a = v.a; p->b = v.b; } }
