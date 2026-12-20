// FLAGS: /O2 /Gy /arch:SSE2
// COMPILER: 1310
// FUNCTION: 009e0df0 ?dBToLin@@YAMM@Z
extern const float g_minDb;
extern const float g_dbOffset;
extern const float g_dbHalf;
extern const float g_table[];

float __cdecl dBToLin(float dB) {
    if (dB <= g_minDb) return 0.0f;
    if (dB >= 0.0f) return 1.0f;
    dB += g_dbOffset;
    unsigned int idx = (unsigned int)(dB - g_dbHalf);
    double frac = dB - (float)idx;
    return (1.0f - frac) * g_table[idx] + frac * g_table[idx + 1];
}
