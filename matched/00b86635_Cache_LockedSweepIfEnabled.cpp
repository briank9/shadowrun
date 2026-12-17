// STATUS: MATCH
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
extern unsigned char g_19886a0;
extern int g_1988688[6];
void Cache_SweepIfEnabled(void);
// FUNCTION: 00b86635

void Cache_LockedSweepIfEnabled(void) {
    if (g_19886a0 != 0) {
        void* cs = &g_1988688;
        EnterCriticalSection(cs);
        Cache_SweepIfEnabled();
        LeaveCriticalSection(cs);
    }
}
