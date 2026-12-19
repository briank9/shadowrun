// FUNCTION: 0x00ada2b0
extern unsigned int g_tls;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned int);

struct Pool {
    void FreeBlock(void* p, int size, int tag);
    void Grow(int cls, int zero);
    char pad[0x34];
    int m_cap;
    char pad38[0x38];
    void* m_head;
    int m_count;
};

struct Obj {
    void* m_next;
    char pad4[0x4c];
    void* m_data;
    int m_size;
    int m_cap;

    Obj* vf00(unsigned int flags);
};

Obj* Obj::vf00(unsigned int flags) {
    int cap = m_cap;
    if ((cap & 0x80000000) == 0) {
        int n = cap & 0x3fffffff;
        Pool* p = (Pool*)TlsGetValue(g_tls);
        p->FreeBlock(m_data, n * 4, 0x15);
    }
    if (flags & 1) {
        Pool* p = (Pool*)TlsGetValue(g_tls);
        if (p->m_count >= p->m_cap) {
            p->Grow(7, 0);
        }
        m_next = p->m_head;
        p->m_count++;
        p->m_head = this;
    }
    return this;
}
