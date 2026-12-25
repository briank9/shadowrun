// STATUS: MATCH (delete g_cachePtr: out-of-line dtor + class operator delete (Mem_FreeOrRelease))
// NAME: NetworkCounterTable_Release
// DOES: [Network] Counts the users of the table of network counters down and destroys it after the last one.
// Global_ReleaseRefCounted: decrements the global refcount; on zero, destroys+frees the cached pointer (if any) and clears it.
extern int g_refCount;                                 // DAT_012790cc
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heapTag;
struct Cache4f { ~Cache4f(); static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heapTag); } };
extern Cache4f* g_cachePtr;                               // DAT_012790c8
extern void* g_heapTag;                                // DAT_011e86d8

void __stdcall Mem_FreeOrRelease(void* p, void* heap);

// FUNCTION: 004f5780
void Global_ReleaseRefCounted() {
    g_refCount = g_refCount - 1;
    if (g_refCount == 0) {
        delete g_cachePtr;
        g_cachePtr = 0;
    }
}
