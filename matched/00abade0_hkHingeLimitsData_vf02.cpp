// STATUS: MATCH 100.0% (86/86b, VS2005 SP1 cl 14.00.50727.762)
// FUNCTION: 0x00abade0
// FLAGS: /O2 /Gy
// DOES: [Physics] Checks that both rotations of the constraint are proper ones.
// NAME: hkHingeLimitsData_isValid
struct hkBool_abade0 { char m_b; hkBool_abade0(bool b) : m_b(b) {} };
struct Mat_abade0 {
    char pad[0x30];
    hkBool_abade0 isOk(float eps) const;
};
struct hkHingeLimitsData {
    char pad[0x20];
    Mat_abade0 m_a;
    Mat_abade0 m_b;
    hkBool_abade0 isValid() const;
};
hkBool_abade0 hkHingeLimitsData::isValid() const {
    return m_a.isOk(1e-3f).m_b && m_b.isOk(1e-3f).m_b;
}
