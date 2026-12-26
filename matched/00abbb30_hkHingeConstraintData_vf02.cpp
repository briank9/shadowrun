// STATUS: MATCH 100.0% (86/86b, VS2005 SP1 cl 14.00.50727.762)
// FUNCTION: 0x00abbb30
// FLAGS: /O2 /Gy
// DOES: [Physics] Checks that both transforms of the constraint have proper rotations.
// NAME: hkHingeConstraintData_isValid
struct hkBool_abbb30 { char m_b; hkBool_abbb30(bool b) : m_b(b) {} };
struct Mat_abbb30 {
    char pad[0x40];
    hkBool_abbb30 isOk(float eps) const;
};
struct hkHingeConstraintData {
    char pad[0x20];
    Mat_abbb30 m_a;
    Mat_abbb30 m_b;
    hkBool_abbb30 isValid() const;
};
hkBool_abbb30 hkHingeConstraintData::isValid() const {
    return m_a.isOk(1e-3f).m_b && m_b.isOk(1e-3f).m_b;
}
