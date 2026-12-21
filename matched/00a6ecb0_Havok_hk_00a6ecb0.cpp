// STATUS: 9.0% partial castRayInternal, x87 register/slot allocation and fistp qword vs dword (inline-asm hkToIntFast) differ
// FUNCTION: 00a6ecb0
// FLAGS: /O2 /Gy /GS- /QIfist
template<class T> __forceinline T J_(T x) { return x ? x : x; }
#include <math.h>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern unsigned long g_tlsMonitor;
extern "C" unsigned __int64 __rdtsc(void);
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(__rdtsc)
#pragma intrinsic(_ReadWriteBarrier)

typedef float hkReal;
typedef unsigned int hkUint32;
#define HK_REAL_MAX 3.40282e+38f

struct MonitorEntry { const char* name; unsigned int time; unsigned int pad; };
struct MonitorStream { int pad00; MonitorEntry* m_current; int pad08; MonitorEntry* m_end; };

static __forceinline void monitorMark(const char* name) {
    MonitorStream* s = (MonitorStream*)TlsGetValue(g_tlsMonitor);
    MonitorEntry* e = s->m_current;
    if (e < s->m_end) {
        e->name = name;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        e->time = t;
        s->m_current = e + 1;
    }
}
#define HK_TIMER_BEGIN() monitorMark("TtrcHeightFild")
#define HK_TIMER_END() monitorMark("Et")

namespace hkMath {
    __forceinline float fabs(float r) { return fabsf(r); }
    __forceinline float sqrt(float r) { return (float)::sqrt((double)r); }
    __forceinline float sqrtInverse(float r) { return 1.0f / hkMath::sqrt(r); }
}
float Max_Float(float a, float b);

struct hkBool {
    char m_bool;
    hkBool() {}
    hkBool(bool b) { m_bool = J_((char)b); }
    operator bool() const { return m_bool != 0; }
};

struct hkV4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void setAdd4(const hkV4& a, const hkV4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    __forceinline void setMul4(const hkV4& a, const hkV4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    __forceinline void mul4(const hkV4& b) { x *= b.x; y *= b.y; z *= b.z; w *= b.w; }
    __forceinline void mul4(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline void setAll(hkReal a) { x = a; y = a; z = a; w = a; }
    __forceinline void setInterpolate4(const hkV4& a, const hkV4& b, hkReal t) {
        const hkReal s = 1.0f - t;
        x = s * a.x + t * b.x; y = s * a.y + t * b.y; z = s * a.z + t * b.z; w = s * a.w + t * b.w;
    }
    __forceinline hkReal lengthInverse3() const { hkReal l2 = x * x + y * y + z * z; return l2 ? hkMath::sqrtInverse(l2) : 0; }
    __forceinline void normalize3() { mul4(lengthInverse3()); }
};
struct __declspec(align(16)) hkVector4 : public hkV4 {};

struct hkCdBody;
struct hkShapeRayCastInput { hkVector4 m_from; hkVector4 m_to; };
struct hkShapeRayCastCollectorOutput {
    hkVector4 m_normal;
    hkReal m_hitFraction;
    int m_extraInfo;
    __forceinline hkShapeRayCastCollectorOutput() { m_hitFraction = 1.0f; m_extraInfo = -1; }
};
struct hkShapeRayCastOutput : public hkShapeRayCastCollectorOutput {
    hkUint32 m_shapeKeys[8];
    int m_shapeKeyIndex;
    __forceinline hkShapeRayCastOutput() { m_shapeKeyIndex = 0; m_shapeKeys[0] = (hkUint32)-1; }
};
struct hkRayHitCollector {
    virtual void addRayHit(const hkCdBody& cdBody, const hkShapeRayCastCollectorOutput& hitInfo) = 0;
    hkReal m_earlyOutHitFraction;
};

struct hkSampledHeightFieldShape {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual hkReal getHeightAt(int x, int z) const;
    virtual hkBool getTriangleFlip() const;
    short m_memSizeAndFlags;
    short m_referenceCount;
    int m_userData;
    int m_type;
    int m_xRes;
    int m_zRes;
    hkReal m_heightCenter;
    hkBool m_useProjectionBasedHeight;
    hkV4 m_intToFloatScale;
    hkV4 m_floatToIntScale;
    hkV4 m_floatToIntOffsetFloorCorrected;
    hkV4 m_extents;

    void castRayInternal(const hkShapeRayCastInput& input, const hkCdBody& cdBody, hkBool reportPenetratingStartPosition, hkReal maxExtraPenetration, hkRayHitCollector& collector) const;
};

// FUNCTION: 00a6ecb0
void hkSampledHeightFieldShape::castRayInternal(const hkShapeRayCastInput& input, const hkCdBody& cdBody, hkBool reportPenetratingStartPosition, hkReal maxExtraPenetration, hkRayHitCollector& collector) const
{
    HK_TIMER_BEGIN();

    int cell[3];
    {
        union { hkReal f[4]; hkUint32 i[4]; } u;
        u.f[0] = input.m_from(0) + m_floatToIntOffsetFloorCorrected(0);
        u.f[2] = input.m_from(2) + m_floatToIntOffsetFloorCorrected(2);
        u.f[0] *= m_floatToIntScale(0);
        u.f[2] *= m_floatToIntScale(2);
        u.f[0] = hkReal(u.f[0] + 196608.0);
        u.f[2] = hkReal(u.f[2] + 196608.0);
        cell[0] = (short)(u.i[0] >> 6);
        cell[2] = (short)(u.i[2] >> 6);
    }

    hkVector4 from; from.setMul4(input.m_from, m_floatToIntScale);
    hkVector4 to; to.setMul4(input.m_to, m_floatToIntScale);
    hkBool flip = getTriangleFlip();
    from(3) = from(1);
    to(3) = to(1);
    if (!flip) {
        from(1) = from(2) + from(0);
        to(1) = to(2) + to(0);
    } else {
        from(1) = from(0) - from(2);
        to(1) = to(0) - to(2);
    }

    int step[3];
    hkReal tMax[3];
    hkVector4 tDelta;
    hkVector4 absD;
    hkVector4 invD;

#define SETUP_AXIS(i) \
    { \
        hkReal d = to(i) - from(i); \
        hkReal ad = hkMath::fabs(d); \
        absD(i) = ad; \
        if (ad < 3.0517578125e-05f) { \
            step[i] = -1; \
            tDelta(i) = 0.0f; \
            tMax[i] = HK_REAL_MAX; \
        } else { \
            hkReal inv = 1.0f / d; \
            invD(i) = inv; \
            if (d < 0.0f) { \
                step[i] = -1; \
                tDelta(i) = -inv; \
            } else { \
                cell[i]++; \
                tDelta(i) = inv; \
                step[i] = 1; \
            } \
            tMax[i] = (hkReal(cell[i]) - from(i)) * inv; \
        } \
    }
    SETUP_AXIS(0)
    SETUP_AXIS(1)
    SETUP_AXIS(2)

    if (tDelta(0) + tDelta(2) == 0.0f || tDelta(1) + tDelta(0) == 0.0f || tDelta(1) + tDelta(2) == 0.0f)
        goto vertical;

    int x0 = cell[0];
    hkVector4 pos = from;

#define FIX_X(DIST, NEWCELL) \
    { \
        cell[0] = NEWCELL; \
        hkReal t = (DIST) * tDelta(0); \
        tMax[0] = t + tDelta(0); \
        hkReal s = 1.0f - t; \
        pos(1) = from(1) * s + to(1) * t; \
        pos(2) = from(2) * s + to(2) * t; \
        hkReal r = t * absD(2); \
        int k = (int)r; \
        int zz = cell[2] + step[2] * k - 2; \
        while (hkReal(zz) <= pos(2)) zz++; \
        zz += step[2] >> 1; \
        cell[2] = zz; \
        tMax[2] = (hkReal(zz) - from(2)) * invD(2); \
    }
#define FIX_Z(DIST, NEWCELL) \
    { \
        cell[2] = NEWCELL; \
        hkReal t = (DIST) * tDelta(2); \
        tMax[2] = t + tDelta(2); \
        hkReal s = 1.0f - t; \
        pos(0) = from(0) * s + to(0) * t; \
        pos(1) = from(1) * s + to(1) * t; \
        hkReal r = t * absD(0); \
        int k = (int)r; \
        int xx = x0 + step[0] * k - 2; \
        while (hkReal(xx) <= pos(0)) xx++; \
        xx += step[0] >> 1; \
        cell[0] = xx; \
        tMax[0] = (hkReal(xx) - from(0)) * invD(0); \
    }
    if (step[0] > 0) {
        if (cell[0] <= 0) {
            if (to(0) < 0.0f) { HK_TIMER_END(); return; }
            FIX_X(-from(0), 1)
        }
    } else if (cell[0] > m_xRes - 2) {
        hkReal mx = hkReal(m_xRes - 1);
        if (mx < to(0)) { HK_TIMER_END(); return; }
        FIX_X(from(0) - mx, m_xRes - 2)
    }
    if (step[2] > 0) {
        if (cell[2] <= 0) {
            if (to(2) < 0.0f) { HK_TIMER_END(); return; }
            FIX_Z(-from(2), 1)
        }
    } else if (cell[2] > m_zRes - 2) {
        hkReal mz = hkReal(m_zRes - 1);
        if (mz < to(2)) { HK_TIMER_END(); return; }
        FIX_Z(from(2) - mz, m_zRes - 2)
    }
    if (hkUint32(cell[0]) >= hkUint32(m_xRes)) { HK_TIMER_END(); return; }
    if (hkUint32(cell[0] - step[0]) >= hkUint32(m_xRes)) { HK_TIMER_END(); return; }

    hkBool useDiag;
    useDiag.m_bool = (char)(((step[2] ^ step[0]) >= 0) ^ (flip.m_bool != 0));
    if (tDelta(1) == 0.0f) useDiag = false;

    int phase = 2;
    if (flip) cell[1] = cell[0] - cell[2];
    else cell[1] = cell[0] + cell[2];
    {
        hkReal fr = pos(1) - cell[1];
        if (useDiag) {
            if (hkMath::fabs(fr) > 1.0f) cell[1] -= step[1];
            else phase = 0;
        } else {
            hkReal q = hkReal(step[1]) * fr;
            if (q > 0.0f) { phase = 0; cell[1] += step[1]; }
        }
    }
    tMax[1] = (tDelta(1) != 0.0f) ? (hkReal(cell[1]) - from(1)) * tDelta(1) * step[1] : HK_REAL_MAX;

    int axis;
    {
        hkVector4 tPrev;
        tPrev(0) = (tDelta(0) == 0.0f) ? -HK_REAL_MAX : tMax[0] - tDelta(0);
        tPrev(1) = (tDelta(1) == 0.0f) ? -HK_REAL_MAX : tMax[1] - tDelta(1);
        tPrev(2) = (tDelta(2) == 0.0f) ? -HK_REAL_MAX : tMax[2] - tDelta(2);
        if (useDiag) {
            if (phase == 0) axis = 1;
            else axis = (tPrev(0) > tPrev(2)) ? 0 : 2;
        } else if (absD(0) < absD(2)) {
            if (phase != 0) axis = 2;
            else axis = (tPrev(0) > tPrev(1)) ? 0 : 1;
        } else {
            if (phase != 0) axis = 0;
            else axis = (tPrev(1) > tPrev(2)) ? 1 : 2;
        }
    }
    tMax[axis] -= tDelta(axis);
    cell[axis] -= step[axis];

    hkReal prevH = HK_REAL_MAX;
    hkReal prevY = 0.0f;
    hkReal prevT = -1.0f;

    while (hkUint32(cell[0]) < hkUint32(m_xRes) && hkUint32(cell[2]) < hkUint32(m_zRes))
    {
        if (collector.m_earlyOutHitFraction < prevT) { HK_TIMER_END(); return; }
        hkReal& tm = tMax[axis];
        hkReal t = J_(tm);
        int x = cell[0];
        int z = cell[2];
        int xPrev = x - step[0];
        hkVector4 p; p.setInterpolate4(from, to, t);
        hkReal h;
        if (axis == 0) {
            hkReal ha = getHeightAt(x, z - step[2]);
            hkReal hb = getHeightAt(x, z);
            hkReal f = hkMath::fabs(p(2) - cell[2]);
            h = (ha - hb) * f + hb;
        } else if (axis == 2) {
            hkReal ha = getHeightAt(xPrev, z);
            hkReal hb = getHeightAt(x, z);
            hkReal f = hkMath::fabs(p(0) - cell[0]);
            h = (ha - hb) * f + hb;
        } else {
            hkReal f = hkMath::fabs(p(0) - cell[0]);
            int za;
            int zb;
            if (useDiag) { za = z; zb = z - step[2]; }
            else { za = z - step[2]; zb = z; }
            hkReal ha = getHeightAt(xPrev, za);
            hkReal hb = getHeightAt(x, zb);
            h = (ha - hb) * f + hb;
        }

        hkReal hitT;
        if (reportPenetratingStartPosition) {
            if (h <= p(3)) goto miss;
            {
                hkReal d0 = prevY - prevH;
                hkReal d1 = p(3) - h;
                hkReal dt = t - prevT;
                if (d1 >= d0 - dt * maxExtraPenetration) goto miss;
                if (d0 <= 0.0f) { hitT = Max_Float(0.0f, prevT); goto report; }
            }
        } else {
            if (h <= p(3)) goto miss;
            if (prevH > prevY) goto miss;
        }
        {
            hkReal dist = p(3) - h;
            if (prevT >= 0.0f) {
                hkReal pd = prevY - prevH;
                hkReal f = pd / (pd - dist);
                hitT = prevT + (t - prevT) * f;
            } else {
                hkReal f = t / (t - prevT);
                hkReal hh = h * (1.0f - f) + prevH * f;
                hkReal pd = from(3) - hh;
                if (pd < 0.0f) {
                    if (!reportPenetratingStartPosition) goto miss;
                    pd = 0.0f;
                }
                hkReal f2 = pd / (pd - dist);
                hitT = t * f2;
            }
        }
report:
        prevH = h;
        prevY = p(3);
        prevT = t;
        if (collector.m_earlyOutHitFraction < hitT) { HK_TIMER_END(); return; }
        {
            hkShapeRayCastOutput output;
            output.m_normal(1) = 1.0f;
            output.m_normal(3) = 0.0f;
            int zPrev = z - step[2];
            int tri;
            if (useDiag) {
                hkReal ha = getHeightAt(cell[0], zPrev);
                hkReal hb = getHeightAt(xPrev, z);
                if (axis == 1) {
                    hkReal hc = getHeightAt(xPrev, zPrev);
                    output.m_normal(0) = hc - ha;
                    output.m_normal(2) = hc - hb;
                    tri = zPrev > z;
                } else {
                    hkReal hc = getHeightAt(cell[0], z);
                    output.m_normal(0) = hb - hc;
                    output.m_normal(2) = ha - hc;
                    tri = z > zPrev;
                }
            } else {
                hkReal ha = getHeightAt(xPrev, zPrev);
                hkReal hb = getHeightAt(cell[0], z);
                if (axis == 0 || (axis == 1 && absD(0) < absD(2))) {
                    hkReal hc = getHeightAt(cell[0], zPrev);
                    output.m_normal(0) = ha - hc;
                    output.m_normal(2) = hc - hb;
                    tri = zPrev > z;
                } else {
                    hkReal hc = getHeightAt(xPrev, z);
                    output.m_normal(0) = hc - hb;
                    output.m_normal(2) = ha - hc;
                    tri = z > zPrev;
                }
            }
            output.m_normal(0) = hkReal(step[0]) * output.m_normal(0);
            output.m_normal(2) = hkReal(step[2]) * output.m_normal(2);
            tri ^= (flip.m_bool != 0);
            output.m_normal.mul4(m_floatToIntScale);
            output.m_normal.normalize3();
            int cx = cell[0] - (step[0] >> 1) - 1;
            int cz = z - (step[2] >> 1) - 1;
            output.m_extraInfo = (cz << 16) + (cx << 1) + tri;
            output.m_hitFraction = hitT;
            collector.addRayHit(cdBody, output);
            if (reportPenetratingStartPosition) reportPenetratingStartPosition = false;
        }
        goto next;
miss:
        prevH = h;
        prevY = p(3);
        prevT = t;
next:
        cell[axis] += step[axis];
        tm += tDelta(axis);
        phase ^= 2;
        if (useDiag) {
            if (phase == 0) axis = 1;
            else axis = (tMax[0] < tMax[2]) ? 0 : 2;
        } else if (absD(0) < absD(2)) {
            if (phase != 0) axis = 2;
            else axis = (tMax[0] < tMax[1]) ? 0 : 1;
        } else {
            if (phase != 0) axis = 0;
            else axis = (tMax[1] < tMax[2]) ? 1 : 2;
        }
    }
    HK_TIMER_END();
    return;

vertical:
    {
        // vertical ray: a single cell
        if (hkUint32(cell[0]) >= hkUint32(m_xRes - 1)) { HK_TIMER_END(); return; }
        if (hkUint32(cell[2]) >= hkUint32(m_zRes - 1)) { HK_TIMER_END(); return; }
        int x = cell[0];
        int z = cell[2];
        hkShapeRayCastOutput output;
        hkReal subX = from(0) - x;
        hkReal subZ = from(2) - z;
        output.m_normal.setAll(1.0f);
        int tri;
        hkReal height;
        hkReal dx;
        hkReal dz;
        if (getTriangleFlip()) {
            hkReal h00 = getHeightAt(x, z);
            hkReal h11 = getHeightAt(x + 1, z + 1);
            if (subX > subZ) {
                hkReal h10 = getHeightAt(x + 1, z);
                dx = h10 - h00;
                dz = h11 - h10;
                height = h00 + subZ * dz + subX * dx;
                tri = 1;
            } else {
                hkReal h01 = getHeightAt(x, z + 1);
                dx = h11 - h01;
                dz = h01 - h00;
                height = h00 + subZ * dz + subX * dx;
                tri = 0;
            }
        } else {
            hkReal h10 = getHeightAt(x + 1, z);
            hkReal h01 = getHeightAt(x, z + 1);
            if (subX + subZ > 1.0) {
                hkReal h11 = getHeightAt(x + 1, z + 1);
                dx = h11 - h01;
                dz = h11 - h10;
                height = h10 + subZ * dz + (subX - 1.0) * dx;
                tri = 1;
            } else {
                hkReal h00 = getHeightAt(x, z);
                dx = h10 - h00;
                dz = h01 - h00;
                height = h00 + subZ * dz + subX * dx;
                tri = 0;
            }
        }
        output.m_normal(0) = -dx;
        output.m_normal(2) = -dz;
        hkReal d0 = from(3) - height;
        hkReal d1 = to(3) - height;
        if (d0 < d1) { HK_TIMER_END(); return; }
        hkReal hitT;
        if (reportPenetratingStartPosition && d0 < 0.0f) {
            if (d1 > d0 - maxExtraPenetration) { HK_TIMER_END(); return; }
            hitT = 0.0f;
        } else {
            if (d0 < 0.0f) { HK_TIMER_END(); return; }
            if (d1 >= 0.0f) { HK_TIMER_END(); return; }
            hitT = d0 / (d0 - d1);
        }
        if (hitT < collector.m_earlyOutHitFraction) {
            output.m_normal.mul4(m_floatToIntScale);
            output.m_normal.normalize3();
            output.m_extraInfo = (z << 16) + (x << 1) + tri;
            output.m_hitFraction = hitT;
            collector.addRayHit(cdBody, output);
        }
        HK_TIMER_END();
        return;
    }

}
