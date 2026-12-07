// STATUS: MATCH
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
struct Queue {
    char pad_0[0x14];
    int c14;
    int c18;
    char cs_[0x18];
    bool IsEmptyLocked();
};
// FUNCTION: 0070c3f0
bool Queue::IsEmptyLocked() {
    EnterCriticalSection(&cs_);
    bool r = c14 == c18;
    LeaveCriticalSection(&cs_);
    return r;
}
