// STATUS: MATCH
// DOES: [Network] Under the lock at offset 0x80, returns whether the value at offset 0x14 is zero.
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

struct LspUploadManager {
    char pad_0[0x14];
    int count;              // +0x14
    char pad_1[0x80 - 0x18];
    char cs[0x18];          // CRITICAL_SECTION at +0x80
    bool vf03();
};

// FUNCTION: 00987030
bool LspUploadManager::vf03() {
    EnterCriticalSection(cs);
    bool empty = count == 0;
    LeaveCriticalSection(cs);
    return empty;
}
