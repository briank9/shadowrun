// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Math] Falloff between two limits: gives the full scale below the minimum, 0 from the maximum up and a linear blend between them.
static __declspec(noinline) float Falloff(float x, float minVal, float maxVal, float scale) {
    if (x < minVal) return scale;
    if (x < maxVal) {
        float range = maxVal - minVal;
        float t = 1.0f - (x - minVal) / range;
        return t * scale;
    }
    return 0.0f;
}
float g_a, g_b, g_c, g_d;
void Use() { g_a = Falloff(g_a, g_b, g_c, g_d); }
void Use2(float* p) { p[3] = Falloff(p[0], p[1], p[2], p[4]); }
// FUNCTION: 006e70c0 ?Falloff@@YAMMMMM@Z
