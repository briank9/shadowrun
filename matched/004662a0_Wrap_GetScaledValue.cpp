// STATUS: MATCH
// FUNCTION: 004662a0
int Rand_NextWord();
extern const float g_randScale;
float Wrap_GetScaledValue() {
    int v = Rand_NextWord() & 0xffffff;
    float f = (float)v * g_randScale;
    return f;
}
