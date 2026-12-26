// STATUS: MATCH (gen_clusters: F25)
// DOES: [Physics] If the argument is not zero, calls hkMeshShape_finishLoaded (00a626a0) on the argument with 1; its address is used by HkMeshShape_Ctor.
// NAME: Havok_CallIf_hkMeshShape_finishLoaded
// Havok finish-loaded-object constructor: new (p) T(hkFinishLoadedObjectFlag{1}); the 4-byte flag struct by
// value (no copy ctor) gives `mov eax,1; push eax`, placement new adds the null test.
inline void* operator new(unsigned int, void* p) throw() { return p; }
struct hkFinishLoadedObjectFlag { int m_finishing; };
struct T { T(hkFinishLoadedObjectFlag f) throw(); int x; };

// FUNCTION: 00a62710
void Finish_00a62710(void* p) { hkFinishLoadedObjectFlag f; f.m_finishing = 1; new (p) T(f); }
