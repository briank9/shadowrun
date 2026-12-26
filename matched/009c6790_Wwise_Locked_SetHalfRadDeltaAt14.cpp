// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Stores the second angle of the sound cone (offset 0x14) as half of it in radians, under the lock of the 3D settings.
// NAME: Wwise::Positioning_SetConeOuterAngle
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
extern char g_cs[24];
float DegToRadDelta(float x);
struct Obj {
    char pad[0x14];
    float val;
    int SetHalf(float x);
};
// FUNCTION: 009c6790
int Obj::SetHalf(float x) {
    EnterCriticalSection(g_cs);
    val = DegToRadDelta(x) * 0.5f;
    LeaveCriticalSection(g_cs);
    return 1;
}
