// STATUS: 90.2% exact 122B, vt_mod store scheduled after m_cap load
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern "C" unsigned long g_tls;
extern "C" void* vt_mod[];
extern "C" void* vt_base[];
struct Pool {
    char pad0[0x34];
    int m_34;
    char pad38[0x18];
    void* m_50;
    int m_54;
    void __thiscall freeBlock(void* p, int size, int id);
    void __thiscall grow(int idx, int flag);
};
struct hkRemoveTerminalsMoppModifier {
    void* vt;
    void* m_data;
    int m_size;
    int m_cap;
    void* __thiscall dtor(unsigned int flags);
};
// FUNCTION: 00a5bc50
void* __thiscall hkRemoveTerminalsMoppModifier::dtor(unsigned int flags) {
    vt = vt_mod;
    if ((m_cap & 0x80000000) == 0) {
        int cap = m_cap & 0x3fffffff;
        Pool* pool = (Pool*)TlsGetValue(g_tls);
        pool->freeBlock(m_data, cap * 4, 0x15);
    }
    vt = vt_base;
    if (flags & 1) {
        Pool* pool = (Pool*)TlsGetValue(g_tls);
        if (pool->m_54 >= pool->m_34) {
            pool->grow(3, 0);
        }
        pool->m_54++;
        vt = pool->m_50;
        pool->m_50 = this;
    }
    return this;
}
