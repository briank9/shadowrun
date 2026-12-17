// STATUS: MATCH (gen_clusters: E19)
// placement construct `if (p) *p = v;` of a 0x10-byte struct (SSE2 movq copy).
struct T { int v[4]; };

// FUNCTION: 0074bd50
void Construct_0074bd50(T* p, const T& v) { if (p) *p = v; }
