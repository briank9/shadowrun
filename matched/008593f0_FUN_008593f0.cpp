// STATUS: MATCH (gen_clusters: H06)
// DOES: [Containers] Copies a record of 12 bytes to a given address, unless the address is null.
// `if (p) *p = v;` for a 12-byte struct (implicit copy: movq + mov), cdecl.
struct T { int a, b, c; };

// FUNCTION: 008593f0
void F_008593f0(T* p, const T& v) { if (p) *p = v; }
