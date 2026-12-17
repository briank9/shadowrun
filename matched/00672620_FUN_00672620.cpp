// STATUS: MATCH (gen_clusters: E19)
// placement construct `if (p) *p = v;` of a 0x14-byte struct (SSE2 movq copy + one dword).
struct T { int v[5]; };

// FUNCTION: 00672620
void Construct_00672620(T* p, const T& v) { if (p) *p = v; }
