// STATUS: MATCH
// NAME: gaia::Search::TryLock
// DOES: [Core] Tries to enter the lock of a path search without waiting; when that works, counts it, notes the thread and returns true.
extern "C" __declspec(dllimport) int __stdcall TryEnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned idx);
extern unsigned g_tls_idx;                       // 0x1268dec
struct Rec {
    char pad_0[0x520];
    char cs[0x30];                               // +0x520 (CRITICAL_SECTION) ends at +0x550
    int f550;
    void* f554;
    bool TryEnterRecordThread();
};
// FUNCTION: 005d1ea0
bool Rec::TryEnterRecordThread() {
    int r = TryEnterCriticalSection(cs);
    bool ok = r == 1;
    if (ok) {
        f550 = f550 + 1;
        f554 = TlsGetValue(g_tls_idx);
    }
    return ok;
}
