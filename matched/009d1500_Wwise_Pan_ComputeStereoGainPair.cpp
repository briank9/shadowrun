// FUNCTION: 009d1500
// COMPILER: 1310
// FLAGS: /O2 /Gy
#include <math.h>

extern "C" double __cdecl Math_Log10Fast(float v);

void Pan_ComputeStereoGainPair(float x, float y, float z, float* out) {
    float len = (float)sqrt(y * y + x * x);
    if (len == 0.0f) {
        out[2] = -96.3f;
        out[0] = -6.0f;
        out[1] = -6.0f;
        out[4] = -6.0f;
        out[5] = -6.0f;
        return;
    }
    float nx = x / len;
    out[2] = -96.3f;
    if (x <= 0.0f) {
        float neg = -nx;
        if (y > 0.0f) {
            out[0] = (float)(Math_Log10Fast((float)sqrt(1.0f - neg * neg)) * 20.0);
            out[1] = -96.3f;
            out[5] = -96.3f;
            out[4] = (float)(Math_Log10Fast(neg) * 20.0);
            return;
        }
        out[0] = -96.3f;
        out[1] = -96.3f;
        out[4] = (float)(Math_Log10Fast(neg) * 20.0);
    } else {
        if (y > 0.0f) {
            float nx2 = nx * nx;
            if (z <= 0.0f) {
                out[0] = (float)(Math_Log10Fast((float)sqrt(1.0f - nx2)) * 20.0);
                out[4] = -96.3f;
                out[5] = -96.3f;
                out[1] = (float)(Math_Log10Fast(nx) * 20.0);
                return;
            }
            float c = (nx2 + nx2) - 1.0f;
            out[2] = (float)(Math_Log10Fast((float)sqrt(1.0f - c * c) * z) * 20.0);
            float invZ = 1.0f - z;
            float base = (float)sqrt(1.0f - nx2) * invZ;
            if (y < x) {
                out[0] = (float)(Math_Log10Fast(base) * 20.0);
                out[4] = -96.3f;
                out[5] = -96.3f;
                out[1] = (float)(Math_Log10Fast(c * z + invZ * nx) * 20.0);
                return;
            }
            out[0] = (float)(Math_Log10Fast(base - c * z) * 20.0);
            out[4] = -96.3f;
            out[5] = -96.3f;
            out[1] = (float)(Math_Log10Fast(invZ * nx) * 20.0);
            return;
        }
        out[0] = -96.3f;
        out[4] = -96.3f;
        out[1] = (float)(Math_Log10Fast(nx) * 20.0);
    }
    out[5] = (float)(Math_Log10Fast((float)sqrt(1.0f - (-nx) * (-nx))) * 20.0);
}
