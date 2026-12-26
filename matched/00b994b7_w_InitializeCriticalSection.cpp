// STATUS: MATCH
// DOES: [UI] Clears +0x00, +0x04, +0x08 and +0x0c of the object, prepares the lock at +0x10 and returns the object; used by XuiLock_Init_01988704 and 2 more functions.
// FUNCTION: 00b994b7
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);
struct CsHolder {
    int f0, f1, f2, f3;
    int cs[6];
    CsHolder* w_InitializeCriticalSection();
};
CsHolder* CsHolder::w_InitializeCriticalSection() {
    f0 = 0; f1 = 0; f2 = 0; f3 = 0;
    InitializeCriticalSection(&cs[0]);
    return this;
}
