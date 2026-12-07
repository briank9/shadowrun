// STATUS: MATCH
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

struct Obj {
    char pad_0[0x10];
    char cs_10[0x18];
    void PushBack0x28(int v);
    void CallLocked(int v);
};

// FUNCTION: 005f3ed0
void Obj::CallLocked(int v) {
    EnterCriticalSection(cs_10);
    PushBack0x28(v);
    LeaveCriticalSection(cs_10);
}
