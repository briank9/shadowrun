// STATUS: MATCH
// DOES: [Network] Returns the first match found in the local network.
// NAME: AdvertisedGameList_GetFirst

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

struct BufTarget {
    void Buf_ResetAndCopyAppend(void* h);
};

struct LockedHolder {
    char pad_0[0x10];
    void* held;
    char pad_14[4];
    char cs[0x18];
    bool Class_ReleaseAndReportNonNull(BufTarget* b);
};

// FUNCTION: 0069d400
bool LockedHolder::Class_ReleaseAndReportNonNull(BufTarget* b) {
    bool r = false;
    EnterCriticalSection(cs);
    void* h = held;
    if (h != 0) {
        b->Buf_ResetAndCopyAppend(h);
        r = true;
    }
    LeaveCriticalSection(cs);
    return r;
}
