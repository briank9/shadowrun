// STATUS: MATCH (gen_clusters: E15)
// DOES: [Memory] Takes room for the given number of 2-byte entries from the quick stack memory of the thread.
// NAME: hkThreadMemory_AllocStack2_00a3ec80
// hkThreadMemory stack allocation of n 2-byte elements: size rounded with (n + 16) & ~15, bump m_cur unless it
// passes m_end, else the virtual overflow handler (slot 5).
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
struct Elem { char v[2]; };               // sizeof 0x2

// FUNCTION: 00a3ec80
Elem* AllocStack_00a3ec80(int n) { return (Elem*)hkThreadMemory::getInstance().allocateStack(n * sizeof(Elem)); }
