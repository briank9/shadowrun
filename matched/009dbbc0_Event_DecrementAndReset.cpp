// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern "C" __declspec(dllimport) int __stdcall ResetEvent(void*);
struct S {
    char pad0[0xc];
    void* hEvent;
    int pad1;
    int count;
    char pad2[0x10];
    char cs[24];
    void fn();
};
// FUNCTION: 009dbbc0
void S::fn() {
    EnterCriticalSection(cs);
    if (--count == 0) {
        ResetEvent(hEvent);
    }
    LeaveCriticalSection(cs);
}
