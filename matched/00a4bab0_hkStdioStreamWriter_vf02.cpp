// STATUS: MATCH
// FLAGS: /O2 /Gy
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
