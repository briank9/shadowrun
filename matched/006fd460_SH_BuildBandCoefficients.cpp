// STATUS: MATCH four unused const float& refs to n2 before int i = 0 fix the xmm5/xmm6 roles of the 2nd store
// DOES: [Lights] Prepares the light from all directions around a point (spherical harmonics) for the shaders.
// NAME: SphericalHarmonics_PackForShader
#include <math.h>

// FUNCTION: 006fd460
void SH_BuildBandCoefficients(float* out, const float* in, const float* dc)
{
    static float sqrtPi = sqrtf(3.141592653589793f);
    static float c1 = 1.0 / (sqrtPi * 2.0);
    static float c2 = sqrtf(3.0f) / (sqrtPi * 3.0);
    static float c3 = sqrtf(15.0f) / (sqrtPi * 8.0);
    static float c4 = sqrtf(5.0f) / (sqrtPi * 16.0);
    static float c5 = c3 * 0.5;
    float k3 = c3;
    float k4 = c4;
    float* o2 = out + 24;
    float* o = out + 2;
    float n2 = -c2;
    const float& d7_0 = n2; const float& d7_1 = n2; const float& d7_2 = n2; const float& d7_3 = n2;
    int i = 0;
    double k4x3 = k4 * 3.0;
    float n3 = -k3;
    const float* p = in + 1;
    do {
        o[-2] = p[2] * n2;
        o[-1] = p[0] * n2;
        o[0] = p[1] * c2;
        o[1] = p[-1] * c1 - p[5] * k4 + dc[i];
        o[10] = p[3] * k3;
        o[11] = p[4] * n3;
        o[12] = p[5] * k4x3;
        o[13] = p[6] * n3;
        *o2 = p[7] * c5;
        i++;
        o2++;
        o += 4;
        p += 9;
    } while (i < 3);
}
