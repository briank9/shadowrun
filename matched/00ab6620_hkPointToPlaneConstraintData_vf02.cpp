// STATUS: MATCH 100.0% (86/86b, VS2005 SP1 cl 14.00.50727.762)
// FUNCTION: 0x00ab6620
// FLAGS: /O2 /Gy
// DOES: [Physics] Checks that both transforms of the constraint have proper rotations.
// NAME: hkPointToPlaneConstraintData_isValid
struct hkBool_ab6620 { char m_b; hkBool_ab6620(bool b) : m_b(b) {} };
struct Mat_ab6620 {
    char pad[0x40];
    hkBool_ab6620 isOk(float eps) const;
};
struct hkPointToPlaneConstraintData {
    char pad[0x20];
    Mat_ab6620 m_a;
    Mat_ab6620 m_b;
    hkBool_ab6620 isValid() const;
};
hkBool_ab6620 hkPointToPlaneConstraintData::isValid() const {
    return m_a.isOk(1e-3f).m_b && m_b.isOk(1e-3f).m_b;
}
