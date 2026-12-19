// STATUS: 20.6%
// FUNCTION: 0x009c7950
// COMPILER: 1310
// FLAGS: /O2 /Gy /QIfist

extern float g_fDbTable[];

float Audio_DbToLinear(float in_fDb) {
    if (in_fDb <= -96.3f) {
        return 0.0f;
    }
    if (in_fDb >= 0.0f) {
        return 1.0f;
    }
    in_fDb += 97.0f;
    unsigned int idx = (int)(in_fDb - 0.5f);
    float frac = in_fDb - (float)idx;
    return (1.0f - frac) * g_fDbTable[idx] + frac * g_fDbTable[idx + 1];
}
