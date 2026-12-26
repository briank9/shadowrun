// STATUS: MATCH (gen_clusters: E15)
// DOES: [Memory] Takes the argument times 4 bytes from the stack memory of the Havok thread memory (rounded up to 16); when the stack is full, the slow way through a virtual function is used.
// NAME: HkStack_Alloc4_00ad09d0
// hkThreadMemory stack allocation of n 4-byte elements: size rounded with (n + 16) & ~15, bump m_cur unless it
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
struct Elem { int v[1]; };               // sizeof 0x4

// FUNCTION: 00ad09d0
Elem* AllocStack_00ad09d0(int n) { return (Elem*)hkThreadMemory::getInstance().allocateStack(n * sizeof(Elem)); }
