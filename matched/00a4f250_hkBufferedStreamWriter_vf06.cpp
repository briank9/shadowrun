// STATUS: MATCH
// DOES: [Data] Moves the write position from the start, the current position or the end and keeps it inside the buffer; when there is a child stream it empties the buffer and lets the child do it.
// COMPILER: RTM
// FLAGS: /O2 /Gy
struct hkStreamWriter { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual int seek(int offset, int whence); };
struct hkBufferedStreamWriter {
    void* m_vtbl; int pad4; hkStreamWriter* m_child; char* m_buf; int m_bufSize; int m_bufCapacity;
    int flushBuffer();                                      // 0xa4f0b0
    int seek(int offset, int whence);
};
// FUNCTION: 00a4f250
int hkBufferedStreamWriter::seek(int offset, int whence)
{
    if (m_child) {
        flushBuffer();
        return m_child->seek(offset, whence);
    }
    int absPos = -1;
    switch (whence) {
        case 0: absPos = offset;
        break;
        case 1: absPos = m_bufSize + offset;
        break;
        case 2: absPos = m_bufSize - offset;
        break;
    }
    int res = 0;
    if (absPos < 0) {
        absPos = 0;
        res = 1;
    }
    else if (absPos > m_bufCapacity) {
        absPos = m_bufCapacity;
        res = 1;
    }
    m_bufSize = absPos;
    return res;
}
