// STATUS: PARTIAL 00a4f3c0 52.4%
// FLAGS: /O2 /Gy /arch:SSE2
// BATCH: fresh_0332
// FUNCTION: 00a4f3c0 ??1hkBufferedStreamWriter_00a4f3c0@@UAE@XZ
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_tls_0195b754;

struct hkMem_00a4f3c0 {
    virtual void v0();
    virtual void freeChunk(void* p);
};
struct hkRefObj_00a4f3c0 {
    virtual void dtor(int flags);
    unsigned short m_memSizeAndFlags;
    unsigned short m_referenceCount;
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void flush();
    void removeReference() {
        if (m_memSizeAndFlags != 0) {
            unsigned short ref = --m_referenceCount;
            if (ref == 0) {
                dtor(1);
            }
        }
    }
};
struct hkBaseObject_00a4f3c0 {
    virtual ~hkBaseObject_00a4f3c0() {}
};
struct hkBufferedStreamWriter_00a4f3c0 : hkBaseObject_00a4f3c0 {
    int pad4;
    hkRefObj_00a4f3c0* m_writer;
    void* m_buf;
    int pad10;
    int pad14;
    unsigned char m_ownBuf;
    void flushBuffer();
    ~hkBufferedStreamWriter_00a4f3c0();
};
hkBufferedStreamWriter_00a4f3c0::~hkBufferedStreamWriter_00a4f3c0() {
    flushBuffer();
    if (m_writer) {
        m_writer->flush();
    }
    if (m_writer) {
        m_writer->removeReference();
    }
    if (m_ownBuf) {
        ((hkMem_00a4f3c0*)TlsGetValue(g_tls_0195b754))->freeChunk(m_buf);
    }
}
