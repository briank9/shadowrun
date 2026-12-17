// STATUS: 44.7% not reproduced
// FLAGS: /O2 /Gy /EHsc /c /nologo
extern float g_wwise_one;
extern char g_wwise_tab[];

// FUNCTION: 009cbba0
int Wwise_FUN_009cbba0(unsigned idx, float* out) {
    if (idx >= 8) return 0x1f;
    *out = g_wwise_one / *(float*)(g_wwise_tab + idx * 120);
    return 1;
}
