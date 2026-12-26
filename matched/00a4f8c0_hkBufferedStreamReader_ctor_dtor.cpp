// STATUS: MATCH
// FUNCTION: 0x00a4f8c0
// FLAGS: /O2 /Gy
// DOES: [Core] Creates a buffered reader in front of another stream, with the given buffer size.
// NAME: hkBufferedStreamReader_ctor
// NOTE: the -1 fields are set twice; the first stores are removed by cl but load -1 before the zero.
extern "C" {
    unsigned long g_tls_a4f8c0;
    __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
}
struct Mem_a4f8c0 {
    virtual void* alloc(int align, int size, int type);
};
struct Ref_a4f8c0 {
    int m_0;
    unsigned short m_memSizeAndFlags;
    unsigned short m_refCount;
    void addReference() {
        if (m_memSizeAndFlags != 0) m_refCount++;
    }
};
struct hkRef_a4f8c0 {
    virtual void v0();
    unsigned short m_memSizeAndFlags;
    unsigned short m_refCount;
    hkRef_a4f8c0() : m_refCount(1) {}
};
struct hkBufferedStreamReader : public hkRef_a4f8c0 {
    Ref_a4f8c0* m_stream;
    void* m_buf;
    int m_cur;
    int m_1c;
    int m_cap;
    int m_20;
    int m_end;
    hkBufferedStreamReader(Ref_a4f8c0* s, int bufSize);
};
hkBufferedStreamReader::hkBufferedStreamReader(Ref_a4f8c0* s, int bufSize)
    : m_stream(s) {
    Mem_a4f8c0* m = (Mem_a4f8c0*)TlsGetValue(g_tls_a4f8c0);
    m_buf = m->alloc(0x40, bufSize, 0x18);
    m_20 = -1;
    m_cur = 0;
    m_1c = 0;
    m_cap = bufSize;
    { int& q = m_20; q = -1; }
    { int& q = m_end; q = -1; }
    m_stream->addReference();
}
