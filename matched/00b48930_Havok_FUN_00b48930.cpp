// STATUS: MATCH (gen_clusters: H52)
// stdcall `G(p, a); return p;` (stdcall G).
void __stdcall G(void* p, int a);

// FUNCTION: 00b48930
void* __stdcall F_00b48930(void* p, int a) { G(p, a); return p; }
