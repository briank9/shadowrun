// STATUS: PARTIAL 65.1% (85/86b, tls/and ordering diff)
// FUNCTION: 0x00b5e100
// FLAGS: /O2 /Gy
extern "C" {
    unsigned long g_tls_b5e100;
    __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
}
struct Mem_b5e100 {
    char pad0[0x1c];
    int m_20;
    int m_24;
    int m_28;
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void vf18(int x);
    void deallocate(void* p, int bytes, int type);
};
struct Obj_b5e100 {
    void* m_data;
    int m_4;
    int m_cap;
    int m_c;
    void cleanup();
};
void Obj_b5e100::cleanup() {
    int val = m_c;
    Mem_b5e100* m = (Mem_b5e100*)TlsGetValue(g_tls_b5e100);
    m->m_20 = val;
    if (val == m->m_28) {
        m->vf18(val);
    }
    int cap = m_cap;
    if ((cap & 0x80000000) == 0) {
        int n = cap & 0x3fffffff;
        Mem_b5e100* m2 = (Mem_b5e100*)TlsGetValue(g_tls_b5e100);
        m2->deallocate(m_data, n * 0x30, 0x15);
    }
}
