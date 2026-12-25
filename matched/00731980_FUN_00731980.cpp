// STATUS: MATCH
// DOES: [Core] Deleting destructor of a class with nothing to clean up: frees the memory of the object if asked to.
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap;
struct X {
  X* Free(unsigned char f);
};
// FUNCTION: 00731980
X* X::Free(unsigned char f) { if (f & 1) Mem_FreeOrRelease(this, g_heap); return this; }
