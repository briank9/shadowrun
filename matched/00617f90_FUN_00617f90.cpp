// STATUS: MATCH (gen_clusters: F25)
// DOES: [Physics] Runs the constructor of hkShapeCollectionFilter on a loaded object, unless it is null; sets the vtable again after loading.
// Havok finish-loaded-object constructor: new (p) T(hkFinishLoadedObjectFlag{1}); the 4-byte flag struct by
// value (no copy ctor) gives `mov eax,1; push eax`, placement new adds the null test.
inline void* operator new(unsigned int, void* p) throw() { return p; }
struct hkFinishLoadedObjectFlag { int m_finishing; };
struct T { T(hkFinishLoadedObjectFlag f) throw(); int x; };

// FUNCTION: 00617f90
void Finish_00617f90(void* p) { hkFinishLoadedObjectFlag f; f.m_finishing = 1; new (p) T(f); }
