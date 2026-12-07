// STATUS: MATCH
// Shutdown_TlsAndBuffer: clears the global buffer object, destroys it and frees it, then TlsFree(index).
extern "C" __declspec(dllimport) int __stdcall TlsFree(unsigned long index);
void Mem_FreeRaw(void* p);
struct TlsBuf {
    void Dtor_CriticalSectionMembers();
};
extern TlsBuf* g_tlsBuf;                              // DAT_011e86d4
extern unsigned long g_tlsIndex;                      // DAT_011e86d0

// FUNCTION: 00466570
void Shutdown_TlsAndBuffer() {
    TlsBuf* p = g_tlsBuf;
    g_tlsBuf = 0;
    if (p) {
        p->Dtor_CriticalSectionMembers();
        Mem_FreeRaw(p);
    }
    TlsFree(g_tlsIndex);
}
