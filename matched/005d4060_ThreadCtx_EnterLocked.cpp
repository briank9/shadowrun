// STATUS: MATCH
// NAME: gaia::AIMap::PathFinder::Lock
// DOES: [Core] Waits for the lock of a path finder, counts it and notes the thread.
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern unsigned long g_tls_index;

struct ThreadCtx {
    char pad_0[0xa60];
    unsigned char flag_a60;
    char pad_a61[0x1f];
    char cs_a80[0x30];
    int count_ab0;
    void* tls_ab4;
    void EnterLocked();
};

// FUNCTION: 005d4060
void ThreadCtx::EnterLocked() {
    EnterCriticalSection((void*)(cs_a80));
    unsigned char* pf = &flag_a60;
    *pf = 1;
    count_ab0 = count_ab0 + 1;
    tls_ab4 = TlsGetValue(g_tls_index);
}
