// STATUS: MATCH
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

struct Queue {
    char pad_0[8];
    int f8;
    char pad_c[0x4];
    bool IsEmptyLocked();
};

// FUNCTION: 0093a6b0
bool Queue::IsEmptyLocked() {
    EnterCriticalSection((char*)this + 0xc);
    bool r = f8 == 0;
    LeaveCriticalSection((char*)this + 0xc);
    return r;
}
