// STATUS: 54.2% (from twin 00abbb30)
// FUNCTION: 00ab4420
// FLAGS: /O2 /Gy
struct hkBool_ab4420 { char m_b; hkBool_ab4420(bool b) : m_b(b) {} };
struct Mat_ab4420 {
    char pad[0x40];
    hkBool_ab4420 isOk(float eps) const;
};
struct hkPrismaticConstraintData {
    char pad[0x20];
    Mat_ab4420 m_a;
    Mat_ab4420 m_b;
    hkBool_ab4420 isValid() const;
};
hkBool_ab4420 hkPrismaticConstraintData::isValid() const {
    return m_a.isOk(1e-3f).m_b && m_b.isOk(1e-3f).m_b;
}
