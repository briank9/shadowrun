// FUNCTION: 0x00a4f2c0
// STATUS: MATCH (100.0%)
// DOES: [Core] Returns the writing place: that of the writer behind it plus the bytes in the buffer, or -1.
// NAME: hkBufferedStreamWriter_tell
struct Writer {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual int vf07();
};
struct hkBufferedStreamWriter {
    void* vtbl;
    int pad4;
    Writer* m_stream;
    int padc;
    int m_pos;
    int vf07();
};
int hkBufferedStreamWriter::vf07() {
    int base = m_stream ? m_stream->vf07() : 0;
    if (base >= 0) return m_pos + base;
    return -1;
}
