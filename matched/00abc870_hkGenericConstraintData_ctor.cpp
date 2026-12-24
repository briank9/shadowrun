// STATUS: MATCH
// DOES: [Havok] Gives the vtable of hkGenericConstraintData: builds a temporary object with the load constructor and reads its first word.
// FLAGS: /O2 /Gy /MD
// FUNCTION: 00abc870
struct hkFinishLoadedObjectFlag { int m_finishing; __forceinline hkFinishLoadedObjectFlag() : m_finishing(0) {} };
struct hkReferencedObject { virtual void vf(); unsigned short m_memSize; short m_ref; __forceinline hkReferencedObject(hkFinishLoadedObjectFlag f) : m_ref(1) {} };
struct BridgeAtom { unsigned short m_type; int p4; void* m_data; __forceinline BridgeAtom(hkFinishLoadedObjectFlag f) { init(m_data); } void init(void* data); }; // 0xad3210
struct Scheme { int m[0x12]; Scheme(hkFinishLoadedObjectFlag f); }; // 0xad3780
struct __declspec(align(16)) hkGenericConstraintData : hkReferencedObject { int m_8; BridgeAtom m_atom; Scheme m_scheme; __forceinline hkGenericConstraintData(hkFinishLoadedObjectFlag f) : hkReferencedObject(f), m_atom(f), m_scheme(f) { m_atom.init(this); } virtual void vf(); }; // vtable 0xfe95d4
void* __cdecl getVtable() { hkFinishLoadedObjectFlag f; hkGenericConstraintData d(f); return *(void**)&d; }
