// STATUS: MATCH 00a8aa30
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Physics] Creates the agent for a mopp shape, in the normal or the swapped version.
// NAME: hkMoppAgent_create
// BATCH: fresh_0386
// FUNCTION: 00a8aa30
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_tls_0195b754;
struct Mem_00a8aa30 {
    void* alloc(int size, int align);
};
struct Base_00a8aa30 {
    virtual void v0();
    unsigned short m_memSizeAndFlags;
    unsigned short m_referenceCount;
    Base_00a8aa30(void* arg);
};
struct SubA_00a8aa30 : Base_00a8aa30 {
    SubA_00a8aa30(void* arg) : Base_00a8aa30(arg) {}
    void* operator new(unsigned int n) {
        Mem_00a8aa30* m = (Mem_00a8aa30*)TlsGetValue(g_tls_0195b754);
        void* p = m->alloc((int)n, 0x1d);
        __assume(p != 0);
        ((Base_00a8aa30*)p)->m_memSizeAndFlags = (unsigned short)n;
        return p;
    }
    unsigned char pad[0x40 - sizeof(Base_00a8aa30)];
};
struct SubB_00a8aa30 : Base_00a8aa30 {
    SubB_00a8aa30(void* arg) : Base_00a8aa30(arg) {}
    void* operator new(unsigned int n) {
        Mem_00a8aa30* m = (Mem_00a8aa30*)TlsGetValue(g_tls_0195b754);
        void* p = m->alloc((int)n, 0x1d);
        __assume(p != 0);
        ((Base_00a8aa30*)p)->m_memSizeAndFlags = (unsigned short)n;
        return p;
    }
    unsigned char pad[0x40 - sizeof(Base_00a8aa30)];
};
struct Inner2_00a8aa30 {
    unsigned char pad[0x24];
    int m_type;
};
struct Inner1_00a8aa30 {
    unsigned char pad[0x18];
    Inner2_00a8aa30* m_sub;
};
struct Wrap_00a8aa30 {
    Inner1_00a8aa30* m_body;
};
Base_00a8aa30* factory_00a8aa30(Wrap_00a8aa30* a, Wrap_00a8aa30* b, void* unused, void* arg) {
    (void)unused;
    if (a->m_body->m_sub->m_type < b->m_body->m_sub->m_type) {
        return new SubA_00a8aa30(arg);
    }
    return new SubB_00a8aa30(arg);
}
