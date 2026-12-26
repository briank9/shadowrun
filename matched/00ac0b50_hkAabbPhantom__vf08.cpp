// STATUS: MATCH
// FUNCTION: 00ac0b50
// FLAGS: /O2 /Gy /EHs-c- /GS-
// DOES: [Physics] Takes a body off the list of those near the box phantom and tells the listeners.
// NAME: hkAabbPhantom_removeOverlappingCollidable
struct hkBool { char m; __forceinline hkBool(bool b) : m((char)b) {} };
template <class T> struct hkArray { T* m_data; int m_size; int m_cap;
  __forceinline int indexOf(T t) const { for (int i = 0; i < m_size; ++i) if (m_data[i] == t) return i; return -1; }
  __forceinline void removeAt(int i) { --m_size; m_data[i] = m_data[m_size]; } };
struct Phantom { void fire(void* o, hkBool b); char pad[0x90]; hkArray<void*> m_o; void vf08(void* o); };
void Phantom::vf08(void* o) { int i = m_o.indexOf(o); fire(o, i >= 0); if (i >= 0) m_o.removeAt(i); }
