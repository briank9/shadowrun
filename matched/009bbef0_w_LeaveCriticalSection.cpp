// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Releases the lock at +0x118 of the object and returns 1; used by Wwise_Obj_SetFlagBit1UnderLock and 8 more functions.
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
struct S {
    char pad[0x118];
    char cs[24];
    int w_LeaveCriticalSection();
};
// FUNCTION: 009bbef0
int S::w_LeaveCriticalSection() { LeaveCriticalSection(cs); return 1; }
