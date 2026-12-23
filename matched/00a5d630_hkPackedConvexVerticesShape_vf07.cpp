// STATUS: 99.7% (20.9% -> 99.7%)
// FUNCTION: 00a5d630
// FLAGS: /O2 /Gy /GS- /EHs-c-
// NOTE: hkPackedConvexVerticesShape::castRay, 623/623 bytes. Left: one fld/fmul operand order (x term of the first dot3). The SITE barriers in hkTimerEvent emit no code; they only stop early merging of the "Et" blocks. Possibly VS2005 RTM code (inferred from relatives, not tested).
#include <intrin.h>
#pragma intrinsic(__rdtsc)
#pragma intrinsic(_ReadWriteBarrier)
typedef float hkReal;
typedef double hkSimdReal;

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_tlsTimer;

struct hkTimerStream {
    char pad0[4];
    unsigned int* m_cur;
    char pad8[4];
    unsigned int* m_end;
};

template <int SITE> static __forceinline void hkTimerEvent(const char* name) {
    hkTimerStream* s = (hkTimerStream*)TlsGetValue(g_tlsTimer);
    unsigned int* cur = s->m_cur;
    if (cur < s->m_end) {
        *cur = (unsigned int)name;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        if (SITE & 1) _ReadWriteBarrier();
        if (SITE & 2) { _ReadWriteBarrier(); _ReadWriteBarrier(); }
        cur[1] = t;
        s->m_cur = cur + 3;
    }
}

struct hkBool {
    char m_bool;
    __forceinline hkBool() {}
    __forceinline hkBool(bool b) : m_bool(b) {}
};

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void setAll(hkReal a) { x = y = z = w = a; }
    __forceinline void setZero4() { setAll(0.0f); }
    __forceinline hkSimdReal dot3(const hkVector4& b) const { return (b.x * x + b.y * y) + b.z * z; }
};

struct hkShapeRayCastInput {
    hkVector4 m_from;
    hkVector4 m_to;
};

struct hkShapeRayCastOutput {
    hkVector4 m_normal;
    hkReal m_hitFraction;
    int m_extraInfo;
    int m_pad[2];
    unsigned int m_shapeKeys[8];
    int m_shapeKeyIndex;
};

struct hkPackedConvexVerticesShape {
    char pad0[0x14];
    hkVector4* m_planeEquations;
    int m_numPlanes;

    hkBool castRay(const hkShapeRayCastInput& input, hkShapeRayCastOutput& output) const;
};

hkBool hkPackedConvexVerticesShape::castRay(const hkShapeRayCastInput& input, hkShapeRayCastOutput& output) const
{
    hkBool hit;
    hkTimerEvent<0>("TtrcPackedConvexVert");
    hkReal lambdaMin = -1.0f;
    hkReal lambdaMax = output.m_hitFraction;
    hkVector4 hitNormal;
    hitNormal.setZero4();
    for (int i = m_numPlanes - 1; i >= 0; i--) {
        const hkVector4& plane = m_planeEquations[i];
        hkReal d0 = hkReal(input.m_from.dot3(plane) + plane(3));
        hkReal d1 = hkReal(input.m_to.dot3(plane) + plane(3));
        if (d0 >= 0.0f) {
            // starts outside this plane
            if (d1 >= 0.0f) {
                hit.m_bool = false;
                hkTimerEvent<0>("Et");
                return hit;
            }
            hkReal f = d0 / (d0 - d1);
            if (f >= lambdaMin) {
                lambdaMin = f;
                hitNormal = plane;
            }
        } else {
            if (!(d1 >= 0.0f)) continue;
            hkReal f = d0 / (d0 - d1);
            if (!(f > lambdaMax)) {
                lambdaMax = f;
            }
        }
        if (lambdaMax < lambdaMin) {
            hit.m_bool = false;
            hkTimerEvent<1>("Et");
            return hit;
        }
    }
    if (lambdaMin < 0.0f) {
        hit.m_bool = false;
        hkTimerEvent<2>("Et");
        return hit;
    }
    output.m_normal = hitNormal;
    output.m_hitFraction = lambdaMin;
    output.m_shapeKeys[output.m_shapeKeyIndex] = 0xffffffff;
    hit.m_bool = true;
    hkTimerEvent<3>("Et");
    return hit;
}
