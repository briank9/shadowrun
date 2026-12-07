// STATUS: 49.0% ours never loads the cache pointer before the push esi; orig tests the global in ecx before push, copies to esi after
// Global_ReleaseRefCounted: decrements the global refcount; on zero, destroys+frees the cached pointer (if any) and clears it.
extern int g_refCount;                                 // DAT_012790cc
extern void* g_cachePtr;                               // DAT_012790c8
extern void* g_heapTag;                                // DAT_011e86d8

void Cache_DestroyAndFree();
void __stdcall Mem_FreeOrRelease(void* p, void* heap);

// FUNCTION: 004f5780
void Global_ReleaseRefCounted() {
    g_refCount = g_refCount - 1;
    if (g_refCount == 0) {
        void* p = g_cachePtr;
        if (p != 0) {
            Cache_DestroyAndFree();
            Mem_FreeOrRelease(p, g_heapTag);
        }
        g_cachePtr = 0;
    }
}
