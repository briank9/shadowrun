// STATUS: MATCH 100%
// NAME: hkBufferedStreamWriter::write
// DOES: [Physics] Writes bytes through a memory buffer: fills the buffer, passes it on to the underlying stream each time it is full, and returns how many bytes were accepted (fewer than asked if the stream fails).
// FLAGS: /O2 /Gy
extern "C" void* __cdecl memcpy(void* dst, const void* src, unsigned int size);
#pragma function(memcpy)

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

    int write(const void* mem, int nbytes);
    __forceinline int flushBuffer();
};

// 0 when the whole buffer was written
__forceinline int hkBufferedStreamWriter::flushBuffer() {
    int written = 0;
    int total = m_bufSize;
    if (m_stream) {
        while (written < total) {
            int k = m_stream->write(m_buf + written, total - written);
            written += k;
            if (k == 0) goto done;
        }
        m_bufSize = 0;
    }
done:
    return written == total ? 0 : 1;
}

// FUNCTION: 00a4f100
int hkBufferedStreamWriter::write(const void* mem, int nbytes) {
    const char* p = (const char*)mem;
    int n = nbytes;
    int space = m_bufCapacity - m_bufSize;
    while (n > space) {
        memcpy(m_buf + m_bufSize, p, space);
        p += space;
        n -= space;
        m_bufSize += space;
        if (flushBuffer() != 0) return nbytes - n;
        space = m_bufCapacity - m_bufSize;
    }
    memcpy(m_buf + m_bufSize, p, n);
    m_bufSize += n;
    return nbytes;
}
