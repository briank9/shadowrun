// STATUS: MATCH
// DOES: [Audio] Stores at 0x195aec0 how many steps the high-resolution counter makes in a millisecond.
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceFrequency(__int64* f);
extern float g_timerFreqMs;
// FUNCTION: 0098af60
void Timer_InitFrequencyMs(void) {
    __int64 freq;
    QueryPerformanceFrequency(&freq);
    g_timerFreqMs = (float)(freq / 1000);
}
