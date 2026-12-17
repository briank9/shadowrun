// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
extern char g_cs[24];
float DegToRadDelta(float x);
struct Obj {
    char pad[0x10];
    float val;
    int SetHalf(float x);
};
// FUNCTION: 009c6750
int Obj::SetHalf(float x) {
    EnterCriticalSection(g_cs);
    val = DegToRadDelta(x) * 0.5f;
    LeaveCriticalSection(g_cs);
    return 1;
}
