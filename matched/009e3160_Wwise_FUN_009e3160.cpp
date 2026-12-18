// FUNCTION: 009e3160
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE

extern float g_dBTable[100];

float dBToLin(float in_fDB) {
    if (in_fDB <= -96.3f) {
        return 0.0f;
    }
    if (in_fDB >= 0.0f) {
        return 1.0f;
    }
    in_fDB += 97.0f;
    unsigned int uIdx;
    static const float fHalf = 0.5f;
    __asm {
        fld in_fDB
        fsub fHalf
        fistp uIdx
    }
    float fFrac = in_fDB - (float)uIdx;
    return (1.0f - fFrac) * g_dBTable[uIdx] + fFrac * g_dBTable[uIdx + 1];
}
