// FLAGS: /O2 /Gy /EHsc
// FUNCTION: 0x00ab3e60
// STATUS: PARTIAL (87.0%)
struct hkBool {
    char m_bool;
    hkBool(bool b) : m_bool(b) {}
};
struct hkPulleyConstraintData {
    char pad[0x70];
    float m_a;
    float m_b;
    void vf02(hkBool& out);
};
void hkPulleyConstraintData::vf02(hkBool& out) {
    out = (m_a > 0.0f && m_b > 0.0f);
}
