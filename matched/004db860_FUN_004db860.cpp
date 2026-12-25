// STATUS: MATCH (gen_clusters: E19)
// DOES: [Audio] Copies 32 bytes from the second argument to the given record; does nothing when the first argument is null.
// placement construct `if (p) *p = v;` of a 0x20-byte struct (SSE2 movq copy).
struct T { int v[8]; };

// FUNCTION: 004db860
void __stdcall Construct_004db860(T* p, const T& v) { if (p) *p = v; }
