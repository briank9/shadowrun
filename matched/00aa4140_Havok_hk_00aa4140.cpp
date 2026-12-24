// STATUS: MATCH
// DOES: [Havok] Sets a pair of values and their half, the four ratios between them and two vectors filled with the ratio and its inverse.
// FLAGS: /O2 /Gy
// FUNCTION: 00aa4140
struct hkVector4 { float x, y, z, w; __forceinline void setAll(float f) { x = f; y = f; z = f; w = f; } };
struct Obj { int p0; float m_4, m_8, m_c; char p10[0x20]; hkVector4 m_30, m_40; float m_50, m_54, m_58, m_5c; void Init(float a, float b); };
void Obj::Init(float a, float b) {
    m_4 = a; m_c = a * 0.5; m_8 = b; m_50 = b / a; m_58 = b / m_c; m_54 = a / b; m_5c = m_c / b; m_30.setAll(m_54); m_40.setAll(m_50);
}
