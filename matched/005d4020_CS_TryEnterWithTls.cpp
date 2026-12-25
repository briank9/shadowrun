// STATUS: MATCH
// NAME: gaia::AIMap::PathFinder::TryLock
// DOES: [Core] Tries to enter the lock of a path finder without waiting; when that works, counts it, notes the thread and returns true.
extern "C" __declspec(dllimport) int __stdcall TryEnterCriticalSection(void*);
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsIndex;

struct CSTls {
    char pad_0[0xa80];
    char cs[0x30];
    int count;
    void* tls;
    bool TryEnterWithTls();
};

// FUNCTION: 005d4020
bool CSTls::TryEnterWithTls()
{
    bool ok = TryEnterCriticalSection(&cs[0]) == 1;
    if (ok) {
        count = count + 1;
        tls = TlsGetValue(g_tlsIndex);
    }
    return ok;
}
