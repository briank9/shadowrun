// STATUS: 73.8%
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009c77d0
float __cdecl Wwise_LerpClamped(float a, float b, float t) {
    if (t <= 0.0f) return a;
    if (t < 1.0f) return a + (b - a) * t;
    return b;
}
