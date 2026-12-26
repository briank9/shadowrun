// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Checks a limited hinge: both rotations are proper ones, and a switched on motor exists.
// NAME: hkLimitedHingeConstraintData_isValid
// FUNCTION: 00abaa20
struct hkBool { char m_bool; hkBool() {} inline hkBool(bool b) : m_bool(b) {} inline operator bool() const { return m_bool != 0; } };
extern "C" float g_eps;
struct Sub { hkBool check(float eps) const; };
struct D { char pad0[0x20]; Sub m_20; char p1[0x3f]; Sub m_60; char p2[0x41]; char m_a2; char p3[0x1f]; char m_c2; hkBool vf02() const; };
hkBool D::vf02() const { return m_20.check(g_eps) && m_60.check(g_eps) && (!m_a2 || m_c2); }
