// FUNCTION: 0x00a4eee0
// STATUS: MATCH (100.0%)
// DOES: [Core] Reads bytes from a piece of memory as if it were a file; marks the end when nothing is left.
// NAME: hkMemoryStreamReader::read
extern "C" void* __cdecl memcpy(void* dst, const void* src, unsigned int n);
struct hkMemoryStreamReader {
    virtual void v0();
    virtual void v1();
    virtual char* v2(char* outOk);
    virtual int vf03(void* dst, int len);

    int pad4;
    void* m_base;
    int m_pos;
    int m_end;
};

int hkMemoryStreamReader::vf03(void* dst, int len) {
    char ok;
    if (*v2(&ok) != 0) {
        int avail = m_end - m_pos;
        int n = len < avail ? len : avail;
        memcpy(dst, (char*)m_base + m_pos, n);
        m_pos += n;
        if (n == 0 && len != 0) {
            m_pos = m_end + 1;
        }
        return n;
    }
    return 0;
}
