// STATUS: 9.8% (was 9.1%) x+x doublings written as 2.0f*x (x87 doubling sweep); earlier: 9.1% improved from 6.7%: Havok /GS- flags + align(16) J/T/Q
// FUNCTION: 00b5f930
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
#include <math.h>
extern "C" void __cdecl FUN_00b41d70(float* out, float* a, float* b);

void __cdecl FUN_00b5f930(float* m, float* q) {
    for (int i = 0; i < 12; ++i) q[i] = 0.0f;
    q[0] = 1.0f; q[5] = 1.0f; q[10] = 1.0f;
    for (int iter = 0; iter < 5; ++iter) {
        int p = 0, r = 1;
        float best = m[1] * m[1];
        float c02 = m[2] * m[2];
        if (best < c02) { r = 2; best = c02; }
        float c12 = m[6] * m[6];
        if (best < c12) { p = 1; r = 2; best = c12; }
        if (best < 1.4210855e-14f) break;
        float a = m[r * 4 + p];
        float tau = (m[r * 5] - m[p * 5]) / ((2.0f * a));
        float sgn = (tau > 0.0f) ? 1.0f : -1.0f;
        float t = sgn / (sqrtf(tau * tau + 1.0f) + fabsf(tau));
        float c = 1.0f / sqrtf(t * t + 1.0f);
        float s = t * c;
        __declspec(align(16)) float J[12] = { 1,0,0,0, 0,1,0,0, 0,0,1,0 };
        J[p * 5] = c; J[r * 5] = c;
        J[r * 4 + p] = -s; J[p * 4 + r] = s;
        __declspec(align(16)) float T[12];
        FUN_00b41d70(T, J, m);
        J[r * 4 + p] = s; J[p * 4 + r] = -s;
        FUN_00b41d70(m, T, J);
        __declspec(align(16)) float Q[12];
        FUN_00b41d70(Q, q, J);
        for (int i = 0; i < 12; ++i) q[i] = Q[i];
    }
    for (int col = 0; col < 3; ++col) {
        if (col == 1) {
            q[4] = q[9]*q[2] - q[1]*q[10];
            q[5] = q[0]*q[10] - q[2]*q[8];
            q[6] = q[1]*q[8] - q[0]*q[9];
            q[7] = 0.0f;
        } else if (col == 2) {
            q[8] = q[1]*q[6] - q[2]*q[5];
            q[9] = q[2]*q[4] - q[0]*q[6];
            q[10] = q[0]*q[5] - q[1]*q[4];
            q[11] = 0.0f;
        }
        float* v = q + col * 4;
        float lenSq = v[0]*v[0] + v[1]*v[1] + v[2]*v[2];
        float inv = (lenSq == 0.0f) ? 0.0f : (1.0f / sqrtf(lenSq));
        v[0] *= inv; v[1] *= inv; v[2] *= inv; v[3] *= inv;
    }
}
