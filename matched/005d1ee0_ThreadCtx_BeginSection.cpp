// STATUS: 92.6% compiler moves the byte flag store after the count add; tried reorders, bool, volatile, int one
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
    flag_558 = 1;
    count_550 = count_550 + 1;
    tls_554 = TlsGetValue(g_tls_index);
}
