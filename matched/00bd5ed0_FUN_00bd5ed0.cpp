// STATUS: MATCH (gen_clusters: G21)
// DOES: [Animation] If the first argument is not zero, copies 8 bytes from the second argument to the first argument.
// cdecl construct-in-place of an 8-byte POD: if (p) { p->a = v.a; p->b = v.b; }
// (member-wise: a whole-struct copy would be movq under /arch:SSE2).
struct T { int a, b; };

// FUNCTION: 00bd5ed0
void F_00bd5ed0(T* p, const T& v) { if (p) { p->a = v.a; p->b = v.b; } }
