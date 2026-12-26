// STATUS: MATCH (gen_clusters: H57)
// DOES: [Audio] Deleting destructor: nothing to clean up; frees the memory of the object if asked to and returns it.
// NAME: Wwise_DeletingDestructor_009af8d0
// scalar-deleting-dtor body of a class with a trivial dtor: if (flags & 1) Free(this); return this; (cdecl Free;
// written as a plain member).
void Free(void* p);
struct X { X* Delete(unsigned int flags); };

// FUNCTION: 009af8d0
X* X::Delete(unsigned int flags) { if (flags & 1) Free(this); return this; }
