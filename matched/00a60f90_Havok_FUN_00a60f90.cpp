// STATUS: MATCH (gen_clusters: F25)
// DOES: [Physics] If the argument is not zero, calls 00a60cc0 on the argument with 1; its address is used by Shape_RegisterMoppEmbedded.
// Havok finish-loaded-object constructor: new (p) T(hkFinishLoadedObjectFlag{1}); the 4-byte flag struct by
// value (no copy ctor) gives `mov eax,1; push eax`, placement new adds the null test.
inline void* operator new(unsigned int, void* p) throw() { return p; }
struct hkFinishLoadedObjectFlag { int m_finishing; };
struct T { T(hkFinishLoadedObjectFlag f) throw(); int x; };

// FUNCTION: 00a60f90
void Finish_00a60f90(void* p) { hkFinishLoadedObjectFlag f; f.m_finishing = 1; new (p) T(f); }
