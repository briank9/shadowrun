// STATUS: MATCH (gen_clusters: E19)
// DOES: [Core] Copies 40 bytes from the second argument to the given record; does nothing when the first argument is null.
// placement construct `if (p) *p = v;` of a 0x28-byte struct (SSE2 movq copy).
struct T { int v[10]; };

// FUNCTION: 00461cf0
void __stdcall Construct_00461cf0(T* p, const T& v) { if (p) *p = v; }
