// STATUS: 19.6%
// FUNCTION: 0x00a4f350
// FLAGS: /O2 /Gy
extern "C" {
    unsigned long g_tls_a4f350;
    __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
}
struct Mem_a4f350 {
    virtual void* alloc(int align, int size, int type);
};
struct Ref_a4f350 {
    int m_0;
    unsigned short m_memSizeAndFlags;
    unsigned short m_refCount;
    void addReference() {
        if (m_memSizeAndFlags != 0) m_refCount++;
    }
};
struct hkRef_a4f350 {
    virtual void v0();
    unsigned short m_memSizeAndFlags;
    unsigned short m_refCount;
    hkRef_a4f350() : m_refCount(1) {}
};
struct hkBufferedStreamWriter : public hkRef_a4f350 {
    Ref_a4f350* m_stream;
    void* m_buf;
    int m_cur;
    int m_cap;
    unsigned char m_dirty;
    hkBufferedStreamWriter(Ref_a4f350* s, int bufSize);
};
hkBufferedStreamWriter::hkBufferedStreamWriter(Ref_a4f350* s, int bufSize)
    : m_stream(s), m_dirty(1) {
    if (m_stream) m_stream->addReference();
    Mem_a4f350* m = (Mem_a4f350*)TlsGetValue(g_tls_a4f350);
    m_buf = m->alloc(0x40, bufSize, 0x18);
    m_cap = bufSize;
    m_cur = 0;
}
