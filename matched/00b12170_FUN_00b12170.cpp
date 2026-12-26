// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Searches the first time within the step at which any point of a moving shape reaches the other: drops points that stay away and searches exactly for the others.
// NAME: hk4dGsk_CalcToi
#include <math.h>
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    void setCross(const hkVector4& a, const hkVector4& b) {
        x = a.y * b.z - a.z * b.y; y = a.z * b.x - a.x * b.z; z = a.x * b.y - a.y * b.x;
    }
    hkReal& operator()(int i) { return (&x)[i]; }
    const hkReal& operator()(int i) const { return (&x)[i]; }
    hkReal dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
};
struct hkTransform { hkVector4 c0, c1, c2, t; };
struct Sample {
    hkTransform t0, t1, t2;
    hkVector4 plane;      // +0xc0
    hkVector4 point;      // +0xd0
    hkVector4 e0;         // +0xe0
    hkVector4 f0;         // +0xf0
    hkVector4 p100;       // +0x100
};
struct Motion {
    int pad0[2];
    hkVector4* pts;       // +0x8
    int count;            // +0xc
    int pad10[2];
    hkReal f18;           // +0x18
    hkReal f1c;           // +0x1c
    int pad20[9];
    hkReal f44;           // +0x44
    int pad48[14];
    hkReal f80;           // +0x80
};
struct DistInfo { hkReal target; hkReal f4; hkReal minStep; };
struct ToiResult;

void FUN_00b11a30(const Motion* motion, hkReal t, Sample* out);
hkReal TOI_BisectionSolve(const Motion* motion, const DistInfo* info, const hkVector4* p, hkReal t0, hkReal t1,
                          hkReal d0, hkReal d1, hkReal vel, ToiResult* result);

inline hkReal hkSqrt(hkReal x) { return (hkReal)sqrt(x); }
inline hkReal hkMax2(hkReal a, hkReal b) { return a > b ? a : b; }
inline hkReal hkMin2(hkReal a, hkReal b) { return a < b ? a : b; }

// FUNCTION: 00b12170
void FUN_00b12170(const Motion* motion, const DistInfo* info, ToiResult* result)
{
    hkReal tEnd = 1.0f;
    hkReal t = motion->f80;
    int newCount = motion->count;
    hkReal tPrev = t;
    if (newCount) {
        do {
            int count = newCount;
            Sample s;
            FUN_00b11a30(motion, t, &s);
            hkVector4* p = motion->pts;
            hkReal dt = tEnd - t;
            newCount = 0;
            hkReal margin = dt * motion->f44;
            hkReal nextT = tEnd;
            hkVector4* q = p;
            for (; --count >= 0; p++) {
                hkVector4 d;
                hkReal planeX = s.plane.x;
                d.x = p->x - s.point.x;
                d.y = p->y - s.point.y;
                d.z = p->z - s.point.z;
                hkReal dist = d.x * planeX + s.plane.y * d.y + s.plane.z * d.z + s.plane.w;
                if (dist > margin + info->target) continue;
                hkVector4 r;
                r.x = p->x - s.p100.x;
                r.y = p->y - s.p100.y;
                r.z = p->z - s.p100.z;
                hkVector4 c;
                c.setCross(r, s.f0);
                hkVector4 v;
                v.x = c.x - s.e0.x;
                v.y = c.y - s.e0.y;
                v.z = c.z - s.e0.z;
                hkReal vel = v.x * s.plane.x + v.y * s.plane.y + v.z * s.plane.z;
                hkReal d2 = dist - info->target;
                d2 = d2 + vel * dt;
                hkReal lim = dt * 0.5 * dt * motion->f18;
                if (d2 > lim) continue;
                if (dist < info->target) {
                    hkReal d0 = p->w;
                    if (t == motion->f80) d0 = dist;
                    tEnd = TOI_BisectionSolve(motion, info, p, tPrev, t, d0, dist, vel, result);
                } else {
                    hkVector4 tmp = *p;
                    *p = *q;
                    *q = tmp;
                    (*q)(3) = dist;
                    q++;
                    newCount++;
                    hkReal x = dist - info->f4;
                    x = x * 2.0 * motion->f1c;
                    if (x > dt * dt) continue;
                    hkReal y = info->target - info->f4;
                    hkReal z = 2.0 * y * motion->f1c;
                    hkReal step = hkSqrt(x);
                    if (vel >= 0.0f) {
                        step = vel * motion->f1c * 2 + step;
                    } else {
                        hkReal b = -vel * motion->f1c;
                        if (b > step) step = b;
                    }
                    if (step > dt) continue;
                    hkReal step2 = hkSqrt(z) + step;
                    step2 = hkMax2(step2, info->minStep);
                    nextT = hkMin2(nextT, t + step2);
                }
            }
            if (tEnd < t) return;
            if (t == nextT && tEnd <= t) return;
            tPrev = t;
            t = nextT;
        } while (newCount);
    }
}
