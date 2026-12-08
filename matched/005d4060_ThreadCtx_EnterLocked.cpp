// STATUS: 92.6% same flag-store reorder problem as ThreadCtx_BeginSection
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
    flag_a60 = 1;
    count_ab0 = count_ab0 + 1;
    tls_ab4 = TlsGetValue(g_tls_index);
}
