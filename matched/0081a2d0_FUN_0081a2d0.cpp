// STATUS: MATCH (gen_clusters: E19)
// DOES: [AI] Copies 28 bytes from the second argument to the given record; does nothing when the first argument is null.
// placement construct `if (p) *p = v;` of a 0x1c-byte struct (SSE2 movq copy + one dword).
struct T { int v[7]; };

// FUNCTION: 0081a2d0
void __stdcall Construct_0081a2d0(T* p, const T& v) { if (p) *p = v; }
