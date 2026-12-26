// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Searches the time at which a point reaches the wanted distance, in up to ten steps.
// NAME: hk4dGsk_SearchToiOfPoint
#include <math.h>
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline hkReal dot4xyz1(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z + w; }
};
struct Sample {
    int pad[0x30];
    hkVector4 plane;
    hkVector4 point;
    hkVector4 extra[3];
};
struct DistInfo { hkReal target; hkReal pad[3]; hkReal tolerance; };
struct ToiResult { hkReal toi; hkReal pad[3]; hkVector4 point; };

void FUN_00b11a30(const void* motion, hkReal t, Sample* out);

// FUNCTION: 00b11f90
hkReal TOI_BisectionSolve(const void* motion, const DistInfo* info, const hkVector4* p, hkReal t0, hkReal t1,
                        hkReal d0, hkReal d1, int unused, ToiResult* result)
{
    hkReal t = t0;
    hkReal thr = info->tolerance * 0.25;
    for (int i = 0; i < 10; i++) {
        if (info->target >= d0) break;
        hkReal dd = d1 - d0;
        if (dd > -thr) break;
        t = (info->target - d0) / dd;
        if (!(t > (double)0.1f)) t = 0.1f;
        if (!(t < (double)0.9f)) t = 0.9f;
        t = (1.0f - t) * t0 + t1 * t;
        Sample s;
        FUN_00b11a30(motion, t, &s);
        hkVector4 q; q.setSub4(*p, s.point);
        hkReal dist = s.plane.dot4xyz1(q);
        if (fabsf(dist - info->target) < thr) break;
        if (info->target > dist) {
            t1 = t;
            d1 = dist;
        } else {
            t0 = t;
            d0 = dist;
        }
    }
    if (t < result->toi) {
        result->toi = t;
        result->point.x = p->x;
        result->point.y = p->y;
        result->point.z = p->z;
        result->point.w = p->w;
    }
    return t;
}
