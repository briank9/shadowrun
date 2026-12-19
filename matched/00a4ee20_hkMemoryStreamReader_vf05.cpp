// STATUS: MATCH
// FLAGS: /O2 /Gy
struct hkBool { unsigned char m_bool; };
struct hkMemoryStreamReader {
    void* vftable;
    int m_pad[3];
    void* m_ptr;
    hkBool vf05();
};
// FUNCTION: 00a4ee20
hkBool hkMemoryStreamReader::vf05() {
    hkBool res;
    res.m_bool = (m_ptr != 0);
    return res;
}
