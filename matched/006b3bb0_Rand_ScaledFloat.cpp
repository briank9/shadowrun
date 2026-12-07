// STATUS: MATCH
// FUNCTION: 006b3bb0
int Rand_NextWord();
extern const float g_randScale;
float Wrap_GetScaledValue() {
    int v = Rand_NextWord() & 0xffffff;
    float f = (float)v * g_randScale;
    return f;
}
