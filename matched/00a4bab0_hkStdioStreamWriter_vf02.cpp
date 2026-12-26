// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Core] Writes whether the value at +0x08 of the object is not zero to the place given by the argument and returns the argument; virtual function 02 of hkStdioStreamWriter.
// NAME: hkStdioStreamWriter_Check_ToResult
struct hkBool { unsigned char m_bool; };
struct hkStdioStreamWriter {
    void* vftable;
    void* m_pad;
    void* m_file;
    hkBool vf02();
};
// FUNCTION: 00a4bab0
hkBool hkStdioStreamWriter::vf02() {
    hkBool res;
    res.m_bool = (m_file != 0);
    return res;
}
