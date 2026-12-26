// STATUS: MATCH (gen_clusters: I21)
// DOES: [Memory] Gets room for a number of entries from the stack memory of the Havok thread memory.
// NAME: HkStack_Alloc_00b464f0
// hkThreadMemory stack allocation of n 0x60-byte elements (E15 with other element sizes).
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
struct Elem { int v[24]; };               // sizeof 0x60

// FUNCTION: 00b464f0
Elem* AllocStack_00b464f0(int n) { return (Elem*)hkThreadMemory::getInstance().allocateStack(n * sizeof(Elem)); }
