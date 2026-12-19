// STATUS: MATCH
// FLAGS: /O2 /Gy
struct hkBool { unsigned char m_bool; };
struct hkBufferedStreamReader {
    void* vftable;
    int m_pad[5];
    void* m_ptr;
    hkBool vf05();
};
// FUNCTION: 00a4f7a0
hkBool hkBufferedStreamReader::vf05() {
    hkBool res;
    res.m_bool = (m_ptr != 0);
    return res;
}
