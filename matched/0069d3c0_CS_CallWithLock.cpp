// STATUS: MATCH
// DOES: [Network] Calls a function with the matches found in the local network, safe against other threads.
// NAME: AdvertisedGameList_CallLocked
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

struct CallPair {
    int* ptr;
    int value;
};

typedef void (*CallbackFn)(CallPair* pair, int arg);

struct CSHolder {
    char pad_0[0x10];
    int f10;
    char pad_1[4];
    char cs[0x18];

    void CallWithLock(CallbackFn fn, int arg);
};

// FUNCTION: 0069d3c0
void CSHolder::CallWithLock(CallbackFn fn, int arg) {
    EnterCriticalSection(cs);
    CallPair pr;
    pr.ptr = &f10;
    pr.value = f10;
    fn(&pr, arg);
    LeaveCriticalSection(cs);
}
