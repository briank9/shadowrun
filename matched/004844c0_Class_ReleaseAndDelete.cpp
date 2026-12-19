// FUNCTION: 0x004844c0
// STATUS: PARTIAL (53.3%)
extern void* g_alloc;
extern void __stdcall FreeMem(void* p, void* alloc);
extern void __cdecl ReleaseRange(void* begin, void* end, void* self, unsigned int flags);
struct Container {
    int pad0;
    void* m_begin;
    void* m_end;
    void* m_cap;
    void* scalar_dtor(unsigned int flags);
};
void* Container::scalar_dtor(unsigned int flags) {
    if (m_begin) {
        ReleaseRange(m_begin, m_end, this, flags);
        FreeMem(m_begin, g_alloc);
    }
    m_begin = 0;
    m_end = 0;
    m_cap = 0;
    if (flags & 1) {
        FreeMem(this, g_alloc);
    }
    return this;
}
