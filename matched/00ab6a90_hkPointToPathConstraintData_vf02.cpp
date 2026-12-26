// STATUS: MATCH (return hkBool(m_a != 0 && m_b != 0))
// DOES: [Physics] Tells whether the constraint has a path and a further value that must not be 0.
// NAME: hkPointToPathConstraintData_isValid
// FUNCTION: 00ab6a90
struct hkBool {
    unsigned char m_bool;
    hkBool(bool b) : m_bool(b) {}
};
struct hkPointToPathConstraintData {
    virtual hkBool vf02() const;
    unsigned char m_pad[0x14];
    void* m_a;
    unsigned char m_pad2[0x04];
    unsigned char m_b;
};
hkBool hkPointToPathConstraintData::vf02() const {
    return hkBool(m_a != 0 && m_b != 0);
}
