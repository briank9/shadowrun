// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Core] Fills the buffer of a buffered reader from the stream behind it; returns 1 when nothing came.
// NAME: hkBufferedStreamReader::prepareBuffer
struct Inner {
    virtual void vf00();
    virtual void vf01();
    virtual bool* isOk(bool* out);
    virtual int read(void* buf, int n);
};
struct hkBufferedStreamReader {
    virtual void vf00();
    char pad[4];
    Inner* m_stream;
    int m_buf;
    int m_pos;
    int m_len;
    int m_cap;
    void refill();
    int vf0B();
};

// FUNCTION: 00a4f620
int hkBufferedStreamReader::vf0B() {
    bool tmp;
    if (!*m_stream->isOk(&tmp)) return 1;
    refill();
    int need = m_cap - m_len;
    int total = 0;
    while (total < need) {
        int n = m_stream->read((void*)(m_buf + m_pos), need);
        m_len += n;
        total += n;
        if (n != need) return total == 0;
    }
    return 0;
}
