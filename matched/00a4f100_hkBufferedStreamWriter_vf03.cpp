// STATUS: 45.8% register/loop scheduling differs
// FUNCTION: 0x00a4f100
// FLAGS: /O2 /Gy /GS- /EHs-c-

extern "C" void* __cdecl memcpy(void* dst, const void* src, unsigned int size);

struct hkStreamWriter {
    virtual ~hkStreamWriter() {}
    virtual void vf01() = 0;
    virtual void vf02() = 0;
    virtual int write(const void* buf, int nbytes) = 0;
};

struct hkBufferedStreamWriter {
    void* vftable;
    void* pad_4;
    hkStreamWriter* m_stream;   // +0x08
    char* m_buf;                // +0x0c
    int m_bufSize;              // +0x10
    int m_bufCapacity;          // +0x14

    int write(const void* buf, int nbytes);
};

// FUNCTION: 0x00a4f100
int hkBufferedStreamWriter::write(const void* buf, int nbytes) {
    int n = nbytes;
    int space = m_bufCapacity - m_bufSize;
    while (n > space) {
        memcpy(m_buf + m_bufSize, buf, space);
        m_bufSize += space;
        buf = (const char*)buf + space;
        n -= space;

        int written = 0;
        int toWrite = m_bufSize;
        if (m_stream != 0) {
            while (written < toWrite) {
                int w = m_stream->write(m_buf + written, toWrite - written);
                written += w;
                if (w == 0)
                    goto done_flush;
            }
            m_bufSize = 0;
        }
    done_flush:
        if (written != toWrite) {
            return nbytes - n;
        }
        space = m_bufCapacity - m_bufSize;
    }
    memcpy(m_buf + m_bufSize, buf, n);
    m_bufSize += n;
    return nbytes;
}
