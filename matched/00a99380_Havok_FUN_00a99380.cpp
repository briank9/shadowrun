// STATUS: 11.3% (new file from disassembly) orthonormal basis builder
// FUNCTION: 00a99380
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /GS-
#include <math.h>
struct hkVector4 {
    float x, y, z, w;
};
struct hkBasis {
    hkVector4 c0;
    hkVector4 c1;
    hkVector4 c2;
};
extern "C" void __cdecl Havok_BuildBasis(const hkVector4* in, hkBasis* out) {
    out->c0.x = in->x; out->c0.y = in->y; out->c0.z = in->z; out->c0.w = in->w;
    float ax = fabsf(in->x);
    float ay = fabsf(in->y);
    float az = fabsf(in->z);
    int perpIdx = 2;
    int zeroIdx = 0;
    int otherIdx = 1;
    if (ax < ay) {
        zeroIdx = 1;
        otherIdx = 0;
        ax = ay;
    }
    if (ax < az) {
        perpIdx = otherIdx;
    }
    float* c1f = &out->c1.x;
    const float* inf = &in->x;
    out->c1.w = 0.0f; out->c1.z = 0.0f; out->c1.y = 0.0f; out->c1.x = 0.0f;
    c1f[zeroIdx] = inf[perpIdx];
    c1f[perpIdx] = -inf[zeroIdx];
    float len2 = out->c1.x * out->c1.x + out->c1.y * out->c1.y + out->c1.z * out->c1.z;
    float inv = (len2 != 0.0f) ? (1.0f / sqrtf(len2)) : 0.0f;
    out->c1.x *= inv;
    out->c1.y *= inv;
    out->c1.z *= inv;
    out->c1.w *= inv;
    float cx = out->c1.y * in->z - in->y * out->c1.z;
    float cy = out->c1.z * in->x - in->z * out->c1.x;
    float cz = out->c1.x * in->y - in->x * out->c1.y;
    out->c2.x = cx;
    out->c2.y = cy;
    out->c2.z = cz;
    out->c2.w = 0.0f;
}
