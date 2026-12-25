// STATUS: MATCH (gen_clusters: G21)
// DOES: [Containers] Copies a record of 8 bytes to a given address, unless the address is null.
// cdecl construct-in-place of an 8-byte POD: if (p) { p->a = v.a; p->b = v.b; }
// (member-wise: a whole-struct copy would be movq under /arch:SSE2).
struct T { int a, b; };

// FUNCTION: 006f5160
void F_006f5160(T* p, const T& v) { if (p) { p->a = v.a; p->b = v.b; } }
