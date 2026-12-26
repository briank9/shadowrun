// STATUS: MATCH
// FUNCTION: 00ab4420
// FLAGS: /O2 /Gy /EHs-c- /GS-
// DOES: [Physics] Checks a sliding constraint: both rotations are proper ones and the lower limit is not above the upper one.
// NAME: hkPrismaticConstraintData_isValid
struct hkBool { char m_b; __forceinline hkBool(bool b) : m_b((char)b) {} __forceinline operator bool() const { return m_b != 0; } };
struct Mat { char pad[0x40]; hkBool isOk(float eps) const; };
struct Data { char pad[0x20]; Mat m_a; Mat m_b; char padA0[0x28]; float m_min; float m_max; hkBool isValid() const; };
hkBool Data::isValid() const {
    hkBool v = m_a.isOk(1e-3f) && m_b.isOk(1e-3f) && m_min <= m_max; return v;
}
