// STATUS: 73.5% 68/68B vtable/bool store scheduling differs
// FLAGS: /O2 /Gy
struct hkBinaryAction {
    char pad[0x4c];
    hkBinaryAction(void* a, void* b, unsigned c);
    virtual ~hkBinaryAction() {}
};
struct hkSpringAction : hkBinaryAction {
    float m_restLength;
    float m_strength;
    float m_damping;
    bool m_onCompression;
    bool m_onExtension;
    hkSpringAction(void* a, void* b, unsigned c);
};

// FUNCTION: 00b532a0 ??0hkSpringAction@@QAE@PAX0I@Z
hkSpringAction::hkSpringAction(void* a, void* b, unsigned c)
    : hkBinaryAction(a, b, c),
      m_restLength(1.0f),
      m_strength(1000.0f),
      m_damping(0.1f),
      m_onCompression(true),
      m_onExtension(true) {}
