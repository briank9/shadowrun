// STATUS: MATCH
// NAME: gaia::Search::Lock
// DOES: [Core] Waits for the lock of a path search, counts it and notes the thread.
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern unsigned long g_tls_index;

struct ThreadCtx {
    char pad_0[0x520];
    char cs_520[0x30];
    int count_550;
    void* tls_554;
    unsigned char flag_558;
    void BeginSection();
};

// FUNCTION: 005d1ee0
void ThreadCtx::BeginSection() {
    EnterCriticalSection((void*)(cs_520));
    unsigned char* pf = &flag_558;
    *pf = 1;
    count_550 = count_550 + 1;
    tls_554 = TlsGetValue(g_tls_index);
}
