// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Stores the name of a sound bank under its number, under the lock.
// NAME: Wwise::BankMgr_SetBankNameLocked
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
struct Obj {
    char pad1[0x48];
    int m48;
    char pad2[0x3c];
    char cs[24];
    int SetOwnedWide(int a, int b, int* out);
    int SetOwnedWideLocked(int a, int b);
};
// FUNCTION: 00999a30
int Obj::SetOwnedWideLocked(int a, int b) {
    EnterCriticalSection(cs);
    int res = SetOwnedWide(a, b, &m48);
    LeaveCriticalSection(cs);
    return res;
}
