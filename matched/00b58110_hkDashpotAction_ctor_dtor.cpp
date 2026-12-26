// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Constructor of an action that damps the movement between two points of two bodies, with its usual values.
// NAME: hkDashpotAction_ctor
extern "C" void* vt_dashpot[];
struct hkDashpotAction {
    void* vt;
    char pad4[0x1c];
    float m_20, m_24, m_28, m_2c;
    float m_30, m_34, m_38, m_3c;
    float m_40;
    float m_44;
    void __thiscall initBase(int a, int b, int c);
    hkDashpotAction(int a, int b, int c);
};
// FUNCTION: 00b58110
hkDashpotAction::hkDashpotAction(int a, int b, int c) {
    initBase(a, b, c);
    m_40 = 0.1f;
    vt = vt_dashpot;
    m_44 = 0.01f;
    m_2c = 0.0f; m_28 = 0.0f; m_24 = 0.0f; m_20 = 0.0f;
    m_3c = 0.0f; m_38 = 0.0f; m_34 = 0.0f; m_30 = 0.0f;
}
