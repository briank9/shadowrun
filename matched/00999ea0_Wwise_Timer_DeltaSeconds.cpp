// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x00999ea0
// STATUS: MATCH
// DOES: [Audio] Works out the milliseconds between two readings of the clock.

extern float g_freq;

float __cdecl Wwise_Timer_DeltaSeconds(const __int64* a, const __int64* b) {
    return (float)(*a - *b) / g_freq;
}
