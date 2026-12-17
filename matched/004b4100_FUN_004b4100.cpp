// STATUS: MATCH (gen_clusters: H60)
// scalar-deleting-dtor body of a class with a trivial dtor: if (flags & 1) Mem_FreeOrRelease(this, g_heap);
// return this; (written as a plain member).
void __stdcall Mem_FreeOrRelease(void* p, void* h);
extern void* g_heap;
struct X { X* Delete(unsigned int flags); };

// FUNCTION: 004b4100
X* X::Delete(unsigned int flags) { if (flags & 1) Mem_FreeOrRelease(this, g_heap); return this; }
