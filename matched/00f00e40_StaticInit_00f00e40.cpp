// STATUS: MATCH (gen_clusters: G04)
// static cleanup: if (g_p) G(g_p, g_q); (stdcall G).
void __stdcall G(void* p, void* q);
extern void* g_p;
extern void* g_q;

// FUNCTION: 00f00e40
void StaticInit_00f00e40() { if (g_p) G(g_p, g_q); }
