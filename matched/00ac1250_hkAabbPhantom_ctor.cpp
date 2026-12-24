// STATUS: MATCH
// DOES: [Havok] Finishes a hkAabbPhantom that was loaded from a file: runs its load constructor in place (vtable, empty arrays); does nothing for a null pointer.
// FLAGS: /O2 /Gy /MD
// FUNCTION: 00ac1250
__forceinline void* operator new(unsigned int, void* p) throw() { return p; }
struct hkFinishLoadedObjectFlag { int m_finishing; __forceinline hkFinishLoadedObjectFlag() : m_finishing(1) {} };
struct hkArray { void* m_data; int m_size; int m_capacityAndFlags; __forceinline hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {} };
struct hkWorldObject { hkWorldObject(hkFinishLoadedObjectFlag f); virtual ~hkWorldObject(); char p4[0x54]; }; // 0xac1b60
struct hkPhantom : hkWorldObject { hkArray m_overlapListeners, m_phantomListeners; __forceinline hkPhantom(hkFinishLoadedObjectFlag f) : hkWorldObject(f) {} virtual ~hkPhantom(); };
struct hkAabbPhantom : hkPhantom { char p70[0x20]; hkArray m_collidables; __forceinline hkAabbPhantom(hkFinishLoadedObjectFlag f) : hkPhantom(f) {} virtual ~hkAabbPhantom(); }; // vtable 0xfe9864
void __cdecl finishLoadedObject(void* p) { new (p) hkAabbPhantom(hkFinishLoadedObjectFlag()); }
