// STATUS: MATCH (gen_clusters: E19)
// DOES: [Containers] Copies a record of 16 bytes to a given address, unless the address is null.
// placement construct `if (p) *p = v;` of a 0x10-byte struct (SSE2 movq copy).
struct T { int v[4]; };

// FUNCTION: 0089f5d0
void __stdcall Construct_0089f5d0(T* p, const T& v) { if (p) *p = v; }
