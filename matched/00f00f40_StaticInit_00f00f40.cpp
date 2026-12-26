// STATUS: MATCH (gen_clusters: G04)
// DOES: [Startup] Clean-up at the end of the program: when there is one, frees the shared memory for corner points (01279ae0).
// NAME: MemoryBlock_Cleanup_01279ae0
// static cleanup: if (g_p) G(g_p, g_q); (stdcall G).
void __stdcall G(void* p, void* q);
extern void* g_p;
extern void* g_q;

// FUNCTION: 00f00f40
void StaticInit_00f00f40() { if (g_p) G(g_p, g_q); }
