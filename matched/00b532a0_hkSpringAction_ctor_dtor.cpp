// STATUS: MATCH
// DOES: [Havok] Constructor of hkSpringAction: rest length 1, strength 1000, damping 0.1, acts on compression and extension.
// FLAGS: /O2 /Gy
// FUNCTION: 00b532a0
struct hkBool { char m_bool; __forceinline hkBool(bool b) { m_bool = b; } };
struct hkBinaryAction { char pad[0x4c]; hkBinaryAction(void* a, void* b, unsigned c); virtual ~hkBinaryAction(); };
struct hkSpringAction : hkBinaryAction { float m_restLength, m_strength, m_damping; hkBool m_onCompression; hkBool m_onExtension; hkSpringAction(void* a, void* b, unsigned c); virtual ~hkSpringAction(); };
hkSpringAction::hkSpringAction(void* a, void* b, unsigned c) : hkBinaryAction(a, b, c), m_restLength(1.0f), m_strength(1000.0f), m_damping(0.1f), m_onCompression(true), m_onExtension(true) {}
