// STATUS: MATCH - wrong parameter count (ret N of the original), cdecl finish-constructor (placement new with hkFinishLoadedObjectFlag)
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Completes a hkFastMeshShape loaded from a file.
// NAME: hkFastMeshShape_FinishLoaded
struct hkFinishLoadedObjectFlag { int m_finishing; hkFinishLoadedObjectFlag(int v) : m_finishing(v) {} };
struct hkShapeA { virtual void v0(); char pad_4[8]; int m_type; };
struct  hkShapeContainerA { virtual void c0(); };
struct hkMeshShape : hkShapeA, hkShapeContainerA { hkMeshShape(hkFinishLoadedObjectFlag f); virtual void v0(); virtual void c0(); };   // 0xa626a0
struct hkFastMeshShape : hkMeshShape {
    hkFastMeshShape(hkFinishLoadedObjectFlag f) : hkMeshShape(f) { m_type = 0x12; }
    virtual void v0(); virtual void c0();
};
inline void* operator new(unsigned int, void* p) { return p; }
// FUNCTION: 00a63990
void finishLoadedObject(void* p) { new (p) hkFastMeshShape(hkFinishLoadedObjectFlag(1)); }
