// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
struct S {
    char pad[0x118];
    char cs[24];
    int w_LeaveCriticalSection();
};
// FUNCTION: 009bbef0
int S::w_LeaveCriticalSection() { LeaveCriticalSection(cs); return 1; }
