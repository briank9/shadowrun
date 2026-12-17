// STATUS: MATCH (gen_clusters: F08)
// stdcall release callback: Mem_FreeOrRelease(p, heap); return 0.
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap;

// FUNCTION: 0040d020
int __stdcall F_0040d020(void* p) { Mem_FreeOrRelease(p, g_heap); return 0; }
