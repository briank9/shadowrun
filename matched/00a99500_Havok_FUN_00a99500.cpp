// STATUS: 21.7% (reconstructed from disassembly)
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// FUNCTION: 00a99500
#include <math.h>

extern const float g_eps_a99500;

struct hkVec4 {
    float x, y, z, w;
    __forceinline float& operator()(int i) { return (&x)[i]; }
    __forceinline const float& operator()(int i) const { return (&x)[i]; }
    __forceinline void setCross(const hkVec4& a, const hkVec4& b) {
        float nx = a.y * b.z - a.z * b.y;
        float ny = a.z * b.x - a.x * b.z;
        float nz = a.x * b.y - a.y * b.x;
        x = nx; y = ny; z = nz; w = 0.0f;
    }
    __forceinline float length3() const {
        return (float)sqrt(x * x + y * y + z * z);
    }
    __forceinline void normalize3() {
        float len2 = x * x + y * y + z * z;
        float inv = (len2 == 0.0f) ? 0.0f : (1.0f / (float)sqrt(len2));
        x *= inv; y *= inv; z *= inv; w *= inv;
    }
};

struct hkMat3 {
    hkVec4 c0, c1, c2;
};

void __cdecl Havok_FUN_00a99500(const hkVec4* a, const hkVec4* b, hkMat3* out) {
    out->c0 = *a;
    out->c2.setCross(*a, *b);
    if (out->c2.length3() < g_eps_a99500) {
        out->c0 = *a;
        int minIdx = 0;
        int otherIdx = 1;
        int nextIdx = 2;
        float ax = (float)fabs(a->x);
        float ay = (float)fabs(a->y);
        float az = (float)fabs(a->z);
        if (ay < ax) {
            minIdx = 1;
            otherIdx = 0;
            ax = ay;
        }
        if (az < ax) {
            nextIdx = minIdx;
        }
        out->c1.x = 0.0f;
        out->c1.y = 0.0f;
        out->c1.z = 0.0f;
        out->c1.w = 0.0f;
        out->c1(otherIdx) = (*a)(nextIdx);
        out->c1(nextIdx) = -(*a)(otherIdx);
        out->c1.normalize3();
        out->c2.setCross(*a, out->c1);
    } else {
        out->c2.normalize3();
        out->c1.setCross(*a, out->c2);
    }
}
