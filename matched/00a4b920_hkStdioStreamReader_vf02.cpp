// STATUS: MATCH (by-value 1-byte hkBool return)
// DOES: [Core] Writes the byte at +0x10 of the object to the place given by the argument and returns the argument; virtual function 02 of hkStdioStreamReader.
// NAME: hkStdioStreamReader_Get_ToResult
// FUNCTION: 00a4b920
struct hkBool { unsigned char m_bool; };
struct hkStdioStreamReader {
    virtual void vf00();
    virtual void vf01();
    virtual hkBool vf02() const;
    unsigned char m_pad[0x0c];
    unsigned char m_flag;
};
hkBool hkStdioStreamReader::vf02() const {
    hkBool b;
    b.m_bool = m_flag;
    return b;
}
