// STATUS: MATCH
// FUNCTION: 0x0099aa60
// COMPILER: 1310
// FLAGS: /O2 /Gy

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern char g_cs[24];
int w_EnterCriticalSection() {
    EnterCriticalSection(g_cs);
    return 1;
}
