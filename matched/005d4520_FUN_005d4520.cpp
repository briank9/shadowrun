// STATUS: MATCH (gen_clusters: E19)
// placement construct `if (p) *p = v;` of a 0x10-byte struct (SSE2 movq copy).
struct T { int v[4]; };

// FUNCTION: 005d4520
void __stdcall Construct_005d4520(T* p, const T& v) { if (p) *p = v; }
