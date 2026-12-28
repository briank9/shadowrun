// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Reads the speed of the high-resolution clock, keeps it as ticks per millisecond and clears the time measurement values.
// NAME: Wwise::Timer_InitFrequency
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceFrequency(__int64* lpFrequency);

namespace Wwise {

extern float g_fFreqPerMs;
extern int g_poolId;
extern int g_d1;
extern int g_d2;
extern int g_d3;
extern int g_d4;
extern int g_d5;
extern int g_d6;
extern int g_d7;
extern int g_d8;

// FUNCTION: 0098c920
void Timer_InitFrequency() {
    __int64 freq;
    QueryPerformanceFrequency(&freq);
    g_fFreqPerMs = (float)(freq / 1000);
    g_d1 = 0;
    g_d2 = 0;
    g_d3 = 0;
    g_d4 = 0;
    g_d5 = 0;
    g_d6 = 0;
    g_d7 = g_poolId;
    g_d8 = -1;
}

} // namespace Wwise
