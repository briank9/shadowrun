// STATUS: MATCH (gen_clusters: E19)
// placement construct `if (p) *p = v;` of a 0x28-byte struct (SSE2 movq copy).
struct T { int v[10]; };

// FUNCTION: 004606f0
void Construct_004606f0(T* p, const T& v) { if (p) *p = v; }
