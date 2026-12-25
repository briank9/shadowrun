// STATUS: MATCH (gen_clusters: I21)
// DOES: [Physics] Takes a piece of thread memory of the physics engine for the given number of 48-byte entries.
// hkThreadMemory stack allocation of n 0x30-byte elements (E15 with other element sizes).
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void* onStackOverflow(int nbytes);
    char pad[0x1c];
    char* m_cur;                                       // +0x20
    char pad2[8];
    char* m_end;                                       // +0x2c
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
    void* allocateStack(int nbytes) {
        nbytes = (nbytes + 16) & ~15;
        char* cur = m_cur;
        char* next = cur + nbytes;
        if (next <= m_end) { m_cur = next; return cur; }
        return onStackOverflow(nbytes);
    }
};
struct Elem { int v[12]; };               // sizeof 0x30

// FUNCTION: 00620450
Elem* AllocStack_00620450(int n) { return (Elem*)hkThreadMemory::getInstance().allocateStack(n * sizeof(Elem)); }
