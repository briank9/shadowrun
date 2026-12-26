// STATUS: MATCH (gen_clusters: G04)
// DOES: [Startup] Clean-up at the end of the program: when there is one, frees the memory block whose address is at 01278cac (no other code names it).
// NAME: MemoryBlock_Cleanup_01278cac
// static cleanup: if (g_p) G(g_p, g_q); (stdcall G).
void __stdcall G(void* p, void* q);
extern void* g_p;
extern void* g_q;

// FUNCTION: 00f00e40
void StaticInit_00f00e40() { if (g_p) G(g_p, g_q); }
