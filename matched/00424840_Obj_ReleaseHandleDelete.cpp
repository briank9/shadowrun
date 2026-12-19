// FUNCTION: 0x00424840
extern void* g_alloc;
extern void __stdcall FreeMem(void* p, void* alloc);
extern void __cdecl ReleaseRange(void* begin, void* end, void* self, unsigned int flags);
struct Sub {
    int pad0;
    void* m_begin;
    void* m_end;
    void* m_cap;
};
struct Container {
    int pad0[2];
    Sub m_sub;
    void* scalar_dtor(unsigned int flags);
};
void* Container::scalar_dtor(unsigned int flags) {
    if (m_sub.m_begin) {
        ReleaseRange(m_sub.m_begin, m_sub.m_end, &m_sub, flags);
        FreeMem(m_sub.m_begin, g_alloc);
    }
    m_sub.m_begin = 0;
    m_sub.m_end = 0;
    m_sub.m_cap = 0;
    if (flags & 1) {
        FreeMem(this, g_alloc);
    }
    return this;
}
