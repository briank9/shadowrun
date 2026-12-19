// FUNCTION: 0x00a4f250
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual int Seek(int offset, int whence);
};

struct hkBufferedStreamWriter {
    void* m_vtbl;
    int pad4;
    Stream* m_stream;
    int padc;
    int m_pos;
    int m_end;

    void Flush();
    int vf06(int offset, int whence);
};

int hkBufferedStreamWriter::vf06(int offset, int whence) {
    if (m_stream != 0) {
        Flush();
        return m_stream->Seek(offset, whence);
    }
    int pos;
    switch (whence) {
    case 0: pos = offset; break;
    case 1: pos = m_pos + offset; break;
    case 2: pos = m_pos - offset; break;
    default: pos = -1; break;
    }
    if (pos < 0) {
        m_pos = 0;
        return 1;
    }
    int clamped = 0;
    if (pos > m_end) {
        pos = m_end;
        clamped = 1;
    }
    m_pos = pos;
    return clamped;
}
