// STATUS: 89.4% exact 104B, vt_agent store scheduled after m_cap load
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern "C" unsigned long g_tls;
extern "C" void* vt_agent[];
extern "C" void* vt_base[];
struct Pool {
    void __thiscall freeBlock(void* p, int size, int id);
};
struct hkSymmetricAgentLinearCast {
    void* vt;
    unsigned short m_memSizeAndFlags;
    short m_refCount;
    char pad8[0x28];
    void* m_data;
    int m_size;
    int m_cap;
    void* __thiscall dtor(unsigned int flags);
};
// FUNCTION: 00a75020
void* __thiscall hkSymmetricAgentLinearCast::dtor(unsigned int flags) {
    vt = vt_agent;
    if ((m_cap & 0x80000000) == 0) {
        int cap = m_cap & 0x3fffffff;
        Pool* pool = (Pool*)TlsGetValue(g_tls);
        pool->freeBlock(m_data, cap * 4, 0x15);
    }
    vt = vt_base;
    if (flags & 1) {
        Pool* pool = (Pool*)TlsGetValue(g_tls);
        pool->freeBlock(this, m_memSizeAndFlags, 0x1d);
    }
    return this;
}
