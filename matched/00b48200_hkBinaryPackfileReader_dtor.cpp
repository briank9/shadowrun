// STATUS: PARTIAL 00b48200 47.4%
// FLAGS: /O2 /Gy /arch:SSE2
// BATCH: fresh_0387
// FUNCTION: 00b48200 ??1hkBinaryPackfileReader_00b48200@@UAE@XZ
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_tls_0195b754;
struct Mem_00b48200 {
    void freeBlock(void* p, int size, int align);
};
struct hkRefObj_00b48200 {
    virtual void dtor(int flags);
    unsigned short m_memSizeAndFlags;
    unsigned short m_referenceCount;
};
struct Base_00b48200 {
    virtual ~Base_00b48200() {}
};
struct SubA_00b48200 {
    ~SubA_00b48200();
};
struct SubB_00b48200 {
    void destroy(int flags);
};
struct SubC_00b48200 {
    virtual void dtor(int flags);
};
struct hkBinaryPackfileReader_00b48200 : Base_00b48200 {
    int f4;
    SubA_00b48200 m_subA;
    int f0c, f10;
    hkRefObj_00b48200* m_ref;
    int f18, f1c;
    void* m_buf;
    int m_size;
    int m_cap;
    unsigned char pad2c[0x70 - 0x2c];
    SubB_00b48200* m_subB;
    SubC_00b48200* m_subC;
    ~hkBinaryPackfileReader_00b48200();
};
hkBinaryPackfileReader_00b48200::~hkBinaryPackfileReader_00b48200() {
    if (m_subC) {
        m_subC->dtor(1);
    }
    if (m_subB) {
        m_subB->destroy(1);
    }
    if (m_ref->m_memSizeAndFlags != 0) {
        --m_ref->m_referenceCount;
        if (m_ref->m_referenceCount == 0) {
            m_ref->dtor(1);
        }
    }
    if (m_cap >= 0) {
        Mem_00b48200* m = (Mem_00b48200*)TlsGetValue(g_tls_0195b754);
        m->freeBlock(m_buf, (m_cap & 0x3fffffff) * 4, 0x15);
    }
}
