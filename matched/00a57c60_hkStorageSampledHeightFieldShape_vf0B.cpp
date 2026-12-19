// STATUS: MATCH (by-value 1-byte hkBool return)
// FUNCTION: 00a57c60
struct hkBool { unsigned char m_bool; };
struct hkStorageSampledHeightFieldShape {
    virtual hkBool vf0B() const;
    unsigned char m_pad[0x68];
    unsigned char m_flag;
};
hkBool hkStorageSampledHeightFieldShape::vf0B() const {
    hkBool b;
    b.m_bool = m_flag;
    return b;
}
