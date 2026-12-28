// STATUS: MATCH
// FUNCTION: 00ba0d35
// FLAGS: /O1 /Gy /GS-
// DOES: [UI] Takes the lock at 01988688, calls Timer_GetTickSnapshot (00ba0b52) with the argument and releases the lock at 01988688; used by Obj_ReleaseRefAndFree.
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
struct Mgr {
    void Call(void* arg);
};
int g_cs[6];
Mgr* g_mgr;
void __stdcall Lock_RunLockedCall(void* arg) {
    EnterCriticalSection(g_cs);
    g_mgr->Call(arg);
    LeaveCriticalSection(g_cs);
}
