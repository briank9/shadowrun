// FUNCTION: 009c7910
// COMPILER: 1310
// FLAGS: /O2 /Gy

extern "C" {
    __declspec(dllimport) int __cdecl rand(void);
}

float __cdecl RandomRange(float fMin, float fMax) {
    if (fMax < fMin) {
        fMax = fMin;
    }
    return ((float)rand() * (1.0f / 32767.0f)) * (fMax - fMin) + fMin;
}
