// FUNCTION: 0x0062a1a0
// STATUS: 0.6% (draft partial; Havok hk_0062a1a0 (3354B))
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <math.h>
void Havok_hk_0062a1a0(float* a1, float* a2, float* a3, float a4, unsigned int a5, char a6, char* a7) {
    (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    float t = a1[0] * 30.0f;
    if (t > 1.0f) t = 1.0f;
    float cx = a1[10]*a1[5] - a1[9]*a1[6];
    float cy = a1[4]*a1[9] - a1[8]*a1[5];
    float cz = a1[8]*a1[6] - a1[4]*a1[10];
    float len2 = cx*cx + cy*cy + cz*cz;
    if (len2 < 1.1920929e-07f) return;
    float inv = (len2 == 0.0f) ? 0.0f : (1.0f / sqrtf(len2));
    if (a3) {
        a3[0] = cx * inv * t;
        a3[1] = cy * inv * t;
        a3[2] = cz * inv * t;
    }
}
