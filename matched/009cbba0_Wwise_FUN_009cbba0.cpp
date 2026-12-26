// STATUS: MATCH (built with VS .NET 2003: COMPILER 1310)
// COMPILER: 1310
// FLAGS: /O2 /Gy /EHsc /c /nologo
// DOES: [Audio] Gives out the distance scale of a listener; returns 0x1f for a number above 7.
// NAME: Wwise::Listeners_GetScalingFactor_009cbba0
extern float g_wwise_one;
extern char g_wwise_tab[];

// FUNCTION: 009cbba0
int Wwise_FUN_009cbba0(unsigned idx, float* out) {
    if (idx >= 8) return 0x1f;
    *out = g_wwise_one / *(float*)(g_wwise_tab + idx * 120);
    return 1;
}
