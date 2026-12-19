// FUNCTION: 0x00b33930
// STATUS: PARTIAL (63.9%)
struct MemMgr {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void vf6(int val);
    char pad4[0x1c];
    int m_20;
    int pad24;
    int m_28;
    void FreeBlock(void* p, int size, int tag);
};
extern unsigned int g_tls;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned int);
struct StackObj {
    void* m_data;
    int m_size;
    unsigned int m_capAndFlags;
    int m_tag;
    void Cleanup();
};
void StackObj::Cleanup() {
    MemMgr* mgr = (MemMgr*)TlsGetValue(g_tls);
    int t = m_tag;
    mgr->m_20 = t;
    if (t == mgr->m_28) {
        mgr->vf6(t);
    }
    if ((m_capAndFlags & 0x80000000u) == 0) {
        int cap = m_capAndFlags & 0x3fffffff;
        MemMgr* m2 = (MemMgr*)TlsGetValue(g_tls);
        m2->FreeBlock(m_data, cap * 2, 0x15);
    }
}
