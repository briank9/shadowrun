// STATUS: PARTIAL (10.8%)
// FLAGS: /O2 /Ob2
#include <math.h>

struct Vec4 {
    float x, y, z, w;
};

extern Vec4 g_dirs[3]; // 0x1164200
extern float g_initW;  // 0xfc9b98
extern float g_thresh; // 0xf1d658
extern double g_scale1; // 0xf1de40
extern double g_scale2; // 0xf1cd60
extern double g_scale3; // 0xf0b010

extern void QuerySupport(void* a, void* b, const Vec4& dir, float* out); // 0xb3b620

// FUNCTION: 00b3b800
void Havok_FUN_00b3b800(void* a, void* b, Vec4* outDir, float* out0, float* out1, float* out2) {
    Vec4 axis = { outDir->x, outDir->y, outDir->z, g_initW };
    float vals[6];
    for (int i = 0; i < 3; ++i) {
        Vec4 d = g_dirs[i];
        QuerySupport(a, b, d, &vals[i * 2]);
        Vec4 nd = { -d.x, -d.y, -d.z, -d.w };
        QuerySupport(a, b, nd, &vals[i * 2 + 1]);
    }

    float step = 1.0f;
    float res[8];
    do {
        step = (float)((double)step * g_scale1);
        float ax = (float)fabs(axis.x);
        float ay = (float)fabs(axis.y);
        float az = (float)fabs(axis.z);
        int i0 = 0, i1 = 1, i2 = 2;
        if (ax > ay) { i1 = 0; i0 = 1; ax = ay; }
        if (ax > az) { i2 = i0; }
        Vec4 u = { 0.0f, 0.0f, 0.0f, 0.0f };
        (&u.x)[i1] = (&axis.x)[i2];
        (&u.x)[i2] = -(&axis.x)[i1];
        float invLen = 1.0f / (float)sqrt(u.x * u.x + u.y * u.y + u.z * u.z);
        u.x *= invLen; u.y *= invLen; u.z *= invLen; u.w *= invLen;
        Vec4 v = {
            axis.y * u.z - axis.z * u.y,
            axis.z * u.x - axis.x * u.z,
            axis.x * u.y - axis.y * u.x,
            0.0f
        };
        u.x *= step; u.y *= step; u.z *= step; u.w *= step;
        v.x *= step; v.y *= step; v.z *= step; v.w = (float)((double)step * g_scale2);
        Vec4 c0 = { axis.x + u.x, axis.y + u.y, axis.z + u.z, axis.w + u.w };
        Vec4 c1 = { axis.x - u.x, axis.y - u.y, axis.z - u.z, axis.w - u.w };
        Vec4 c2 = { axis.x + v.x, axis.y + v.y, axis.z + v.z, axis.w + v.w };
        Vec4 c3 = { axis.x - v.x, axis.y - v.y, axis.z - v.z, axis.w - v.w };
        float invN = 1.0f / (float)sqrt(c0.x * c0.x + c0.y * c0.y + c0.z * c0.z);
        c0.x *= invN; c0.y *= invN; c0.z *= invN; c0.w *= invN;
        c1.x *= invN; c1.y *= invN; c1.z *= invN; c1.w *= invN;
        c2.x *= invN; c2.y *= invN; c2.z *= invN; c2.w *= invN;
        c3.x *= invN; c3.y *= invN; c3.z *= invN; c3.w *= invN;
        QuerySupport(a, b, c0, &res[0]);
        QuerySupport(a, b, c1, &res[2]);
        QuerySupport(a, b, c2, &res[4]);
        QuerySupport(a, b, c3, &res[6]);
    } while ((float)((double)step * g_scale3) > g_thresh);

    out0[0] = res[0]; out0[1] = res[1]; out0[2] = res[1]; out0[3] = res[0];
    out1[0] = res[2]; out1[1] = res[3]; out1[2] = res[4]; out1[3] = res[5];
    out2[0] = res[6]; out2[1] = res[7]; out2[2] = axis.x; out2[3] = axis.y;
    out2[4] = axis.z; out2[5] = axis.w; out2[6] = vals[0]; out2[7] = vals[1]; out2[8] = vals[2];
}
