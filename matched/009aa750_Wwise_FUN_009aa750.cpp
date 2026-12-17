// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
extern "C" {
    __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
}
struct Mgr {
    int pad;
    int cs;
};
extern Mgr* g_pMgr;
struct Obj {
    int pad;
    int count;
    int Wwise_FUN_009aa750();
};

// FUNCTION: 009aa750
int Obj::Wwise_FUN_009aa750() {
    void* cs = &g_pMgr->cs;
    EnterCriticalSection(cs);
    int r = ++count;
    LeaveCriticalSection(cs);
    return r;
}
