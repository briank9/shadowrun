// STATUS: MATCH (gen_clusters: G04)
// DOES: [Startup] Clean-up at the end of the program: when there is one, frees the array of all file request queues (01268d74).
// NAME: MemoryBlock_Cleanup_01268d74
// static cleanup: if (g_p) G(g_p, g_q); (stdcall G).
void __stdcall G(void* p, void* q);
extern void* g_p;
extern void* g_q;

// FUNCTION: 00f00da0
void StaticInit_00f00da0() { if (g_p) G(g_p, g_q); }
