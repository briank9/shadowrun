// STATUS: MATCH (gen_clusters: G04)
// DOES: [Startup] Clean-up at the end of the program: when there is one, frees the memory block whose address is at 012798c8 (no other code names it).
// NAME: MemoryBlock_Cleanup_012798c8
// static cleanup: if (g_p) G(g_p, g_q); (stdcall G).
void __stdcall G(void* p, void* q);
extern void* g_p;
extern void* g_q;

// FUNCTION: 00f00ea0
void StaticInit_00f00ea0() { if (g_p) G(g_p, g_q); }
