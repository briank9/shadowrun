// STATUS: MATCH
// FUNCTION: 0x0099aa60
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Takes the lock at 0195af04 and returns 1; used by Wwise::Sched_RunTimedLoop.

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern char g_cs[24];
int w_EnterCriticalSection() {
    EnterCriticalSection(g_cs);
    return 1;
}
