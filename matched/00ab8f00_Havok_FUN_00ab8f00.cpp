// STATUS: MATCH
// DOES: [Havok] Constructor of a wrapper constraint: keeps the inner constraint data and adds a reference to it, sets the strength 0.01 and prepares its bridge atom.
// FLAGS: /O2 /Gy
// FUNCTION: 00ab8f00
struct hkReferencedObject { unsigned short m_memSize; unsigned short m_ref; int m_8; virtual ~hkReferencedObject(); __forceinline hkReferencedObject() : m_ref(1), m_8(0) {} __forceinline void addReference() { if (m_memSize != 0) m_ref += 1; } };
struct BridgeAtom { unsigned short m_type; int p4; void* m_data; __forceinline BridgeAtom() : m_type(1) {} void init(void* data); }; // 0xad3210
struct Wrapper : hkReferencedObject {  hkReferencedObject* m_inner; BridgeAtom m_atom; float m_tau; Wrapper(hkReferencedObject* inner); virtual ~Wrapper(); }; // vtable 0xfe9470
Wrapper::Wrapper(hkReferencedObject* inner) : m_inner(inner), m_tau(0.01f) {  m_inner->addReference(); m_atom.init(this); }
