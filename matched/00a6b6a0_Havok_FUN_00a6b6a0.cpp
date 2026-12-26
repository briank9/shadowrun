// STATUS: MATCH (gen_clusters: F25)
// DOES: [Physics] If the argument is not zero, calls hkCollisionFilterList_finishLoaded (00a6bb60) on the argument with 1.
// NAME: Havok_CallIf_hkCollisionFilterList_finishLoaded
// Havok finish-loaded-object constructor: new (p) T(hkFinishLoadedObjectFlag{1}); the 4-byte flag struct by
// value (no copy ctor) gives `mov eax,1; push eax`, placement new adds the null test.
inline void* operator new(unsigned int, void* p) throw() { return p; }
struct hkFinishLoadedObjectFlag { int m_finishing; };
struct T { T(hkFinishLoadedObjectFlag f) throw(); int x; };

// FUNCTION: 00a6b6a0
void Finish_00a6b6a0(void* p) { hkFinishLoadedObjectFlag f; f.m_finishing = 1; new (p) T(f); }
