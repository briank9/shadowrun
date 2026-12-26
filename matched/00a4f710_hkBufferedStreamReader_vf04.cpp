// STATUS: MATCH
// DOES: [Core] Skips bytes in a buffered reader and fills the buffer again as often as needed.
// NAME: hkBufferedStreamReader::skip
struct hkBufferedStreamReader {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual int skip(int n);
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void v9(); virtual void v10();
    virtual int prepareBuffer();
    int m_bufPos;
    int m_bufSize;
};
struct Reader {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual int skip(int n);
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void v9(); virtual void v10();
    virtual int prepareBuffer();
    int m_pad0, m_pad1, m_pad2;
    int m_bufPos;
    int m_bufSize;
};
// FUNCTION: 00a4f710
int Reader::skip(int nbytes) {
    int left = nbytes;
    int avail = m_bufSize - m_bufPos;
    while (left > avail) {
        left -= avail;
        if (prepareBuffer() != 0) {
            return nbytes - left;
        }
        avail = m_bufSize - m_bufPos;
    }
    m_bufPos += left;
    return nbytes;
}
