// STATUS: MATCH (gen_clusters: E19)
// placement construct `if (p) *p = v;` of a 0x20-byte struct (SSE2 movq copy).
struct T { int v[8]; };

// FUNCTION: 004db860
void __stdcall Construct_004db860(T* p, const T& v) { if (p) *p = v; }
