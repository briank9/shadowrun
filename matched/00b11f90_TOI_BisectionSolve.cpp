// STATUS: 97.9% only the x term of the plane dot product: orig fld q.x; fmul plane.x (ours fld plane.x; fmul q.x); term order/refs/inline dot3 tried
// FLAGS: /O2 /Gy
#include <math.h>
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
};
struct Sample {
    int pad[0x30];
    hkVector4 plane;
    hkVector4 point;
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
        if (!(t > 0.1)) t = 0.1f;
        if (!(t < 0.9)) t = 0.9f;
        t = (1.0f - t) * t0 + t1 * t;
        Sample s;
        FUN_00b11a30(motion, t, &s);
        hkVector4 q;
        q.x = p->x - s.point.x;
        q.y = p->y - s.point.y;
        q.z = p->z - s.point.z;
        hkReal dist = s.plane.x * q.x + s.plane.y * q.y + s.plane.z * q.z + s.plane.w;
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
