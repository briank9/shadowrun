// STATUS: 92.5% 92.5% push edi / mov ecx, g_cs order only
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
struct CS {
    char pad[0xc];
    char cs[0x1c];
    int owner;
    int thread;
    void Lock();
};
extern CS* g_cs;
struct Slot {
    int m_id;
    short m_count;
    unsigned short m_flags;
    void release();
};
// FUNCTION: 00bd9900
void Slot::release() {
    if (m_id != -0x2f) {
        CS* c = g_cs;
        c->Lock();
        m_flags >>= 1;
        --m_count;
        if (m_count == 0) {
            m_id = -0xf;
        }
        c->owner = -1;
        c->thread = -1;
        LeaveCriticalSection(c->cs);
    }
}
