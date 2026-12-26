// STATUS: MATCH (by-value hkBool return m_size != m_pos + 1)
// DOES: [Core] Tells whether a reader for a memory block is not past the end.
// NAME: hkMemoryStreamReader_isOk
// FUNCTION: 00a4ee00
struct hkBool { unsigned char m_bool; };
struct hkMemoryStreamReader {
    virtual hkBool vf02() const;
    unsigned char m_pad[0x08];
    int m_size;
    int m_pos;
};
hkBool hkMemoryStreamReader::vf02() const {
    hkBool b;
    b.m_bool = (m_size != m_pos + 1);
    return b;
}
