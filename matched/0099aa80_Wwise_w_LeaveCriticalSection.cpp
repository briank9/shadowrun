// STATUS: MATCH
// FUNCTION: 0x0099aa80
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Releases the lock at 0195af04 and returns 1; used by Wwise::Sched_RunTimedLoop.

extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern char g_cs[24];
int w_LeaveCriticalSection() {
    LeaveCriticalSection(g_cs);
    return 1;
}
