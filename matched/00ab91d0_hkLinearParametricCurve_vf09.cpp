// STATUS: MATCH (by-value 1-byte hkBool return)
// FUNCTION: 00ab91d0
struct hkBool { unsigned char m_bool; };
struct hkLinearParametricCurve {
    virtual hkBool vf09() const;
    unsigned char m_pad[0x08];
    unsigned char m_flag;
};
hkBool hkLinearParametricCurve::vf09() const {
    hkBool b;
    b.m_bool = m_flag;
    return b;
}
