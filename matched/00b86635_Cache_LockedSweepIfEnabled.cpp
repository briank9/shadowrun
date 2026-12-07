// STATUS: 51.4% original keeps the critical-section address in esi (mov esi,imm; push esi); ours pushes the immediate
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
extern unsigned char g_19886a0;
extern int g_1988688[6];
void Cache_SweepIfEnabled(void);

// FUNCTION: 00b86635
void Cache_LockedSweepIfEnabled(void) {
    if (g_19886a0 != 0) {
        EnterCriticalSection(&g_1988688);
        Cache_SweepIfEnabled();
        LeaveCriticalSection(&g_1988688);
    }
}
