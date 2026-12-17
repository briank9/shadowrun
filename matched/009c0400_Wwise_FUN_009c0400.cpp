// STATUS: MATCH (gen_clusters: H57)
// scalar-deleting-dtor body of a class with a trivial dtor: if (flags & 1) Free(this); return this; (cdecl Free;
// written as a plain member).
void Free(void* p);
struct X { X* Delete(unsigned int flags); };

// FUNCTION: 009c0400
X* X::Delete(unsigned int flags) { if (flags & 1) Free(this); return this; }
