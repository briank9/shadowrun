// STATUS: MATCH
// FUNCTION: 00a75de0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
// DOES: [Physics] Tests without an agent if any ray of a multi ray shape hits a convex shape.
// NAME: hkMultiRayConvexAgent_staticGetPenetrations
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long DAT_0195b8f8;
extern char DAT_00f2f250;
void ExtUse(unsigned*);
void ExtUseP(const void*);
typedef float hkReal;

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void _setTransformedPos(const struct hkTransform& t, const hkVector4& v);
    __forceinline void _stpY(const struct hkTransform& t, const hkVector4& v, hkReal& v1);
    __forceinline void _stpZ(const struct hkTransform& t, const hkVector4& v, hkReal& v2);
    __forceinline void _stpR(const struct hkTransform& t, const hkVector4& v, hkReal& v0, hkReal& v1, hkReal& v2);
};

struct __declspec(align(16)) hkTransform {
    hkVector4 c[4];
    __forceinline const hkReal& operator()(int r, int col) const { return c[col](r); }
    void __thiscall setMulInverseMul(const hkTransform& a, const hkTransform& b);
};

__forceinline void hkVector4::_setTransformedPos(const hkTransform& t, const hkVector4& v) {
    hkReal v0 = v(0);
    hkReal v1 = v(1);
    hkReal v2 = v(2);
    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2 + t(0,3);
    d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2 + t(1,3);
    d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2 + t(2,3);
    d(3) = 0;
}
__forceinline void hkVector4::_stpY(const hkTransform& t, const hkVector4& v, hkReal& v1) {
    hkReal v0 = v(0);
    v1 = v(1);
    hkReal v2 = v(2);
    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2 + t(0,3);
    d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2 + t(1,3);
    d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2 + t(2,3);
    d(3) = 0;
}
__forceinline void hkVector4::_stpZ(const hkTransform& t, const hkVector4& v, hkReal& v2) {
    hkReal v0 = v(0);
    hkReal v1 = v(1);
    v2 = v(2);
    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2 + t(0,3);
    d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2 + t(1,3);
    d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2 + t(2,3);
    d(3) = 0;
}
__forceinline void hkVector4::_stpR(const hkTransform& t, const hkVector4& v, hkReal& v0, hkReal& v1, hkReal& v2) {
    v0 = v(0);
    v1 = v(1);
    v2 = v(2);
    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2 + t(0,3);
    d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2 + t(1,3);
    d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2 + t(2,3);
    d(3) = 0;
}

struct A75D_MonEntry { const char* name; unsigned int tsc; unsigned int pad; };
struct A75D_Mon { unsigned int pad0; A75D_MonEntry* cur; unsigned int pad8; A75D_MonEntry* end; };
__forceinline void monPush(const char* name) {
    A75D_Mon* m = (A75D_Mon*)TlsGetValue(DAT_0195b8f8);
    A75D_MonEntry* e = m->cur;
    if (e < m->end) {
        e->name = name;
        _ReadWriteBarrier();
        unsigned lo;
        if (0) ExtUse(&lo);
        lo = (unsigned)__rdtsc();
        _ReadWriteBarrier();
        e->tsc = lo;
        m->cur = e + 1;
    }
}
__forceinline void monPushR(const char* name, unsigned& lo) {
    A75D_Mon* m = (A75D_Mon*)TlsGetValue(DAT_0195b8f8);
    A75D_MonEntry* e = m->cur;
    if (e < m->end) {
        e->name = name;
        _ReadWriteBarrier();
        lo = (unsigned)__rdtsc();
        _ReadWriteBarrier();
        e->tsc = lo;
        m->cur = e + 1;
    }
}

struct Ray {
    hkVector4 m_start;
    hkVector4 m_end;
};

struct hkMultiRayShape {
    char pad00[0x10];
    Ray* m_rays;
    int m_numRays;
};

struct __declspec(align(16)) hkShapeRayCastInput {
    hkVector4 m_from;
    hkVector4 m_to;
    unsigned m_filterInfo;
    const void* m_filter;
    __forceinline hkShapeRayCastInput() : m_filterInfo(0), m_filter(0) {}
};

struct __declspec(align(16)) hkShapeRayCastCollectorOutput {
    hkVector4 m_normal;
    hkReal m_hitFraction;
    int m_extraInfo;
    int m_pad[2];
    __forceinline hkShapeRayCastCollectorOutput() { m_hitFraction = 1.0f; m_extraInfo = -1; }
};

struct hkShapeRayCastOutput : hkShapeRayCastCollectorOutput {
    unsigned m_shapeKeys[8];
    int m_shapeKeyIndex;
    __forceinline hkShapeRayCastOutput() { m_shapeKeyIndex = 0; m_shapeKeys[0] = 0xffffffff; }
};

struct hkBool { char m_bool; };

struct hkConvexShape {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual hkBool castRay(const hkShapeRayCastInput& in, hkShapeRayCastOutput& out) const;
};

struct hkCdBody {
    const hkConvexShape* m_shape;
    int pad04;
    const hkTransform* m_motion;
};

struct hkCdBodyPairCollector {
    virtual void vf00();
    virtual void addCdBodyPair(const hkCdBody& a, const hkCdBody& b);
    char m_earlyOut;
};

inline void* operator new(unsigned int, void* p) { return p; }
void __cdecl hk_00a75de0(const hkCdBody& bodyA, const hkCdBody& bodyB, const void* input, hkCdBodyPairCollector& collector) {
    struct { union { unsigned lo; hkReal f; } u; struct { char p[3]; hkBool hb; } h; union { hkReal z0; hkReal y1; } w; } fr;
    if (0) ExtUse(&fr.u.lo);
    monPushR("TtmultiRay-cnvx-getPen", fr.u.lo);
    const hkMultiRayShape* msA = (const hkMultiRayShape*)bodyA.m_shape;
    const hkConvexShape* convexB = bodyB.m_shape;
    hkTransform bTa;
    bTa.setMulInverseMul(*bodyB.m_motion, *bodyA.m_motion);

    int nRays = msA->m_numRays;
    const Ray* ray = msA->m_rays;
    hkShapeRayCastInput rayInput;
    hkShapeRayCastOutput rayResults;
    while (nRays--) {
        if (collector.m_earlyOut) break;
        { hkReal x0; rayInput.m_from._stpR(bTa, ray->m_start, x0, fr.u.f, fr.w.z0); }
        { hkReal x1; rayInput.m_to._stpR(bTa, ray->m_end, x1, fr.w.y1, fr.u.f); }
        new (&fr.h.hb) hkBool(convexB->castRay(rayInput, rayResults));
        if (fr.h.hb.m_bool) {
            collector.addCdBodyPair(bodyA, bodyB);
        }
        ray++;
    }
    monPushR(&DAT_00f2f250, fr.u.lo);
}
