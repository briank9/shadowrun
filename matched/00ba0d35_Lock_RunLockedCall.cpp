// FUNCTION: 00ba0d35
// FLAGS: /O1 /Gy /GS-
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
