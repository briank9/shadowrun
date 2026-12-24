// STATUS: 58.4% (45.8% -> 58.4%)
// FLAGS: /O2 /Gy /GS- /EHs-c-
// NOTE: nbytes is read again through volatile for the return value, because the original loads it from the stack there.
// FUNCTION: 00a4f100
extern "C" void* __cdecl memcpy(void* dst, const void* src, unsigned int size);

extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
template<class T> __forceinline T J_(T x) { return x ? x : x; }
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

int hkBufferedStreamWriter::write(const void* buf, int nbytes) {
    int n = nbytes; 
    int space = m_bufCapacity - m_bufSize;
    while (n > space) {
        memcpy(m_buf + m_bufSize, buf, space);
        m_bufSize += space;
        buf = (const char*)buf + space;
        n -= space;
        { int w = 0; int t = m_bufSize; if (m_stream != 0) { while (w < t) { int k = m_stream->write(m_buf + w, t - w); w += k; if (k == 0) goto d; } m_bufSize = 0; } d: if (w != t) return *(volatile int*)&nbytes - n; }
        space = m_bufCapacity - m_bufSize;
    }
    memcpy(m_buf + m_bufSize, buf, n);
    m_bufSize += n;
    return *(volatile int*)&nbytes;
}
