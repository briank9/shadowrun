// STATUS: MATCH (gen_clusters: H60)
// DOES: [Core] Deleting destructor: nothing to clean up; frees the memory of the object if asked to and returns it.
// NAME: DeletingDestructor_00bcdbd0
// scalar-deleting-dtor body of a class with a trivial dtor: if (flags & 1) Mem_FreeOrRelease(this, g_heap);
// return this; (written as a plain member).
void __stdcall Mem_FreeOrRelease(void* p, void* h);
extern void* g_heap;
struct X { X* Delete(unsigned int flags); };

// FUNCTION: 00bcdbd0
X* X::Delete(unsigned int flags) { if (flags & 1) Mem_FreeOrRelease(this, g_heap); return this; }
