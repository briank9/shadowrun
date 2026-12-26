// STATUS: MATCH (gen_clusters: G20)
// FLAGS: /O1 /Gy
// DOES: [UI] Deleting destructor: nothing to clean up; frees the memory of the object if asked to and returns it.
// NAME: Xui_DeletingDestructor_00b76592
// /O1 library scalar-deleting-dtor body for a class with a trivial dtor: if (flags & 1) free(this);
// return this. Written as a plain member (a real ??_G of a novtable class is never emitted); the free is the
// stdcall 0x427720.
void __stdcall Free_427720(void* p);
struct X { X* Delete(unsigned int flags); };

// FUNCTION: 00b76592
X* X::Delete(unsigned int flags) { if (flags & 1) Free_427720(this); return this; }
