// STATUS: MATCH (gen_clusters: F08)
// DOES: [Memory] Frees the given memory block, gives it back to the game heap and returns zero.
// stdcall release callback: Mem_FreeOrRelease(p, heap); return 0.
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap;

// FUNCTION: 00409760
int __stdcall F_00409760(void* p) { Mem_FreeOrRelease(p, g_heap); return 0; }
