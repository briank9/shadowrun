// STATUS: 96.4% only fstp/fld [esp+0xc] vs [esp+0x8]
// FLAGS: /O2 /Gy /EHsc
extern int Rand_NextWord();
extern const float g_scale;

// FUNCTION: 008014f0
float Math_Lerp(float a, float b) {
    float t = (float)(Rand_NextWord() & 0xffffff) * g_scale;
    return (b - a) * t + a;
}
