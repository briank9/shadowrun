// STATUS: MATCH (gen_clusters: E19)
// placement construct `if (p) *p = v;` of a 0x10-byte struct (SSE2 movq copy).
struct T { int v[4]; };

// FUNCTION: 005d3c70
void Construct_005d3c70(T* p, const T& v) { if (p) *p = v; }
