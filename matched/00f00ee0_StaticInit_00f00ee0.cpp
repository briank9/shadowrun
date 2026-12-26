// STATUS: MATCH (gen_clusters: G04)
// DOES: [Startup] Clean-up at the end of the program: when there is one, frees the array behind 012798e8, which the achievement counters of a player use.
// NAME: MemoryBlock_Cleanup_012798e8
// static cleanup: if (g_p) G(g_p, g_q); (stdcall G).
void __stdcall G(void* p, void* q);
extern void* g_p;
extern void* g_q;

// FUNCTION: 00f00ee0
void StaticInit_00f00ee0() { if (g_p) G(g_p, g_q); }
