// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /EHs-c-
// NAME: hkpMultiRayConvexAgent::staticGetClosestPoints
// DOES: [Physics] Static version that casts every ray of a multi ray shape against a convex shape and reports a contact point for each hit.
// NOTE: setInterpolate3 leaves out the dead w component. The frame structs, unions and block stamps only fix stack slots.
// FUNCTION: 00a75a10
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
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void setInterpolate3(const hkVector4& a, const hkVector4& b, hkReal t) { const hkReal s = 1.0f - t; x = s * a.x + t * b.x; y = s * a.y + t * b.y; z = s * a.z + t * b.z; }
    __forceinline void setInterpolate3R(const hkVector4& a, const hkVector4& b, hkReal t, hkReal& s) { s = 1.0f - t; x = s * a.x + t * b.x; y = s * a.y + t * b.y; z = s * a.z + t * b.z; }
    __forceinline void _setRotatedDir(const struct hkTransform& t, const hkVector4& v);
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
__forceinline void hkVector4::_setRotatedDir(const hkTransform& t, const hkVector4& v) {
    hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2);
    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2;
    d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2;
    d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2;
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

struct MonEntry { const char* name; unsigned int tsc; unsigned int pad; };
struct Mon { unsigned int pad0; MonEntry* cur; unsigned int pad8; MonEntry* end; };
__forceinline void monPush(const char* name) {
    Mon* m = (Mon*)TlsGetValue(DAT_0195b8f8);
    MonEntry* e = m->cur;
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
    Mon* m = (Mon*)TlsGetValue(DAT_0195b8f8);
    MonEntry* e = m->cur;
    if (e < m->end) {
        e->name = name;
        _ReadWriteBarrier();
        lo = (unsigned)__rdtsc();
        e->tsc = *(volatile unsigned*)&lo;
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
    int m_pad18;
    hkReal m_rayPenetrationDistance;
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
    const hkTransform& getTransform() const { return *m_motion; }
    const hkConvexShape* m_shape;
    int pad04;
    const hkTransform* m_motion;
};

struct hkContactPoint {
    hkVector4 m_position;
    hkVector4 m_separatingNormal;
    __forceinline hkVector4& getPosition() { return m_position; }
    __forceinline void setDistance(hkReal d) { m_separatingNormal(3) = d; }
};
struct hkCdPoint {
    hkContactPoint m_contact;
    const hkCdBody& m_bodyA;
    const hkCdBody& m_bodyB;
    __forceinline hkCdPoint(const hkCdBody& a, const hkCdBody& b) : m_bodyA(a), m_bodyB(b) {}
};
struct hkCdPointCollector { virtual ~hkCdPointCollector() {} virtual void addCdPoint(const hkCdPoint& point) = 0; };
struct hkCollisionInput;
inline void* operator new(unsigned int, void* p) { return p; }
struct hkMultiRayConvexAgent {
    virtual ~hkMultiRayConvexAgent();
    void getClosestPoints(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input, hkCdPointCollector& collector);
    static void staticGetClosestPoints(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input, hkCdPointCollector& collector);
};
void hkMultiRayConvexAgent::staticGetClosestPoints(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input, hkCdPointCollector& collector)
{
    struct { struct { char p[3]; hkBool hb; } h; union { hkReal z0; hkReal y1; } w; union { hkReal y0; hkReal z1; } q; } fr;
    unsigned lo;
    monPushR("TtmultiRay-cvx", lo);
    const hkMultiRayShape* msA = (const hkMultiRayShape*)bodyA.m_shape;
    const hkConvexShape* convexB = bodyB.m_shape;
    struct { hkTransform bTa; hkVector4 intersectB; } L;
    L.bTa.setMulInverseMul(bodyB.getTransform(), bodyA.getTransform());
    int nRays = msA->m_numRays;
    const Ray* ray = msA->m_rays;
    hkCdPoint event(bodyA, bodyB);
    hkShapeRayCastInput rayInput;
    for (int i = 0; i < nRays; i++, ray++) {
        hkShapeRayCastOutput rayResults;
        { hkReal x0, ya, za; rayInput.m_from._stpR(L.bTa, ray->m_start, x0, fr.q.y0, fr.w.z0); }
        { hkReal x1, yb, zb; rayInput.m_to._stpR(L.bTa, ray->m_end, x1, fr.w.y1, fr.q.z1); }
        new (&fr.h.hb) hkBool(convexB->castRay(rayInput, rayResults));
        if (fr.h.hb.m_bool) {
            L.intersectB.setInterpolate3R(rayInput.m_from, rayInput.m_to, rayResults.m_hitFraction, fr.w.z0);
            event.m_contact.getPosition()._setTransformedPos(bodyB.getTransform(), L.intersectB);
            event.m_contact.m_separatingNormal._setRotatedDir(bodyB.getTransform(), rayResults.m_normal);
            event.m_contact.m_separatingNormal(3) = (rayResults.m_hitFraction - 1.0) * ray->m_start(3) + msA->m_rayPenetrationDistance;
            collector.addCdPoint(event);
        }
    }
    monPushR(&DAT_00f2f250, lo);
}
