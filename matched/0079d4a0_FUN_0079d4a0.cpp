// STATUS: MATCH (gen_clusters: E19)
// DOES: [Containers] Copies a record of 20 bytes to a given address, unless the address is null.
// placement construct `if (p) *p = v;` of a 0x14-byte struct (SSE2 movq copy + one dword).
struct T { int v[5]; };

// FUNCTION: 0079d4a0
void __stdcall Construct_0079d4a0(T* p, const T& v) { if (p) *p = v; }
