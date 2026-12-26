// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Takes the lock at +0x118 of the object and returns 1; used by Wwise_Obj_SetFlagBit1UnderLock and 8 more functions.
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
struct S {
    char pad[0x118];
    char cs[24];
    int w_EnterCriticalSection();
};
// FUNCTION: 009bbed0
int S::w_EnterCriticalSection() { EnterCriticalSection(cs); return 1; }
