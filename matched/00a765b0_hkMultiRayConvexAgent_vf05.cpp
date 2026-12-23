// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /EHs-c-
// NAME: hkpMultiRayConvexAgent::processCollision
// DOES: [Physics] Casts every ray of a multi ray shape against a convex shape and adds or removes its contact point.
// NOTE: J_ is a no-code value join. The frame structs, unions and block stamps only fix stack slots.
// FUNCTION: 00a765b0
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long DAT_0195b8f8;
extern char DAT_00f2f250;
void ExtUse(unsigned*);
void ExtUseP(const void*);
template<class T> __forceinline T J_(T x) { return x ? x : x; }
typedef float hkReal;

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void setInterpolate3(const hkVector4& a, const hkVector4& b, hkReal t) { const hkReal s = 1.0f - t; x = s * a.x + t * b.x; y = s * a.y + t * b.y; z = s * a.z + t * b.z; w = s * a.w + t * b.w; }
    __forceinline void setInterpolate3R(const hkVector4& a, const hkVector4& b, hkReal t, hkReal& s) { s = 1.0f - t; x = s * a.x + t * b.x; y = s * a.y + t * b.y; z = s * a.z + t * b.z; w = s * a.w + t * b.w; }
    void setTransformedPos(const struct hkTransform& t, const hkVector4& v); // 00b3bfa0
    void setRotatedDir(const struct hkTransform& t, const hkVector4& v); // 00b3c0c0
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
typedef unsigned short hkContactPointId;
enum { HK_INVALID_CONTACT_POINT = 0xffff };
struct hkCollisionInput;
struct hkProcessCdPoint { hkContactPoint m_contact; unsigned m_contactPointId; };
struct hkProcessCollisionOutput { hkProcessCdPoint* m_firstFreeContactPoint; void* m_constraintOwner; };
struct hkContactMgr {
    virtual ~hkContactMgr() {}
    virtual void v1() = 0;
    virtual hkContactPointId addContactPoint(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput& input, hkProcessCollisionOutput& output, const void* cache, const hkContactPoint& cp) = 0;
    virtual int reserveContactPoints(int numPoints) = 0;
    virtual void removeContactPoint(hkContactPointId id, void* owner) = 0;
};
struct ContactPointInfo { hkContactPointId m_contactPointId; };
inline void* operator new(unsigned int, void* p) { return p; }
struct hkMultiRayConvexAgent {
    virtual ~hkMultiRayConvexAgent();
    int m_pad4;
    hkContactMgr* m_contactMgr;
    ContactPointInfo* m_contactInfo;
    void processCollision(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input, hkProcessCollisionOutput& result);
};
void hkMultiRayConvexAgent::processCollision(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input, hkProcessCollisionOutput& result)
{
    struct { struct { char p[3]; hkBool hb; } h; union { hkReal z0; hkReal y1; int id; } w; } fr;
    struct { union { hkReal y0; hkReal z1; } q; union { hkReal x0; hkReal x1; } e; const hkConvexShape* cB; } fb;
    unsigned lo;
    monPushR("TtmultiRay-cvx", lo);
    const hkMultiRayShape* msA = (const hkMultiRayShape*)bodyA.m_shape;
    fb.cB = bodyB.m_shape;
    struct { hkTransform bTa; hkVector4 intersectB; } L;
    L.bTa.setMulInverseMul(*bodyB.m_motion, *bodyA.m_motion);
    int nRays = msA->m_numRays;
    hkShapeRayCastInput rayInput;
    const Ray* ray = msA->m_rays;
    for (int i = 0; i < nRays; ray++, i++) {
        { hkReal x0, ya, za; rayInput.m_from._stpR(L.bTa, ray->m_start, fb.e.x0, fb.q.y0, fr.w.z0); }
        { hkReal x1, yb, zb; rayInput.m_to._stpR(L.bTa, ray->m_end, fb.e.x1, fr.w.y1, fb.q.z1); }
        hkShapeRayCastOutput rayResults;
        new (&fr.h.hb) hkBool(fb.cB->castRay(rayInput, rayResults));
        if (!fr.h.hb.m_bool) {
            fr.w.id = J_(m_contactInfo)[i].m_contactPointId;
            if ((hkContactPointId)fr.w.id != HK_INVALID_CONTACT_POINT) {
                m_contactMgr->removeContactPoint((hkContactPointId)fr.w.id, result.m_constraintOwner);
                m_contactInfo[i].m_contactPointId = HK_INVALID_CONTACT_POINT;
            }
        } else {
            hkProcessCdPoint* point = result.m_firstFreeContactPoint;
            L.intersectB.setInterpolate3R(rayInput.m_from, rayInput.m_to, rayResults.m_hitFraction, fr.w.z0);
            point->m_contact.getPosition().setTransformedPos(*bodyB.m_motion, L.intersectB);
            point->m_contact.m_separatingNormal.setRotatedDir(*bodyB.m_motion, rayResults.m_normal);
            point->m_contact.setDistance((rayResults.m_hitFraction - 1.0) * ray->m_start(3) + msA->m_rayPenetrationDistance);
            if (m_contactInfo[i].m_contactPointId == HK_INVALID_CONTACT_POINT) {
                hkContactPointId id = m_contactMgr->addContactPoint(bodyA, bodyB, input, result, 0, point->m_contact);
                m_contactInfo[i].m_contactPointId = (hkContactPointId)id;
            }
            if (m_contactInfo[i].m_contactPointId != HK_INVALID_CONTACT_POINT) {
                result.m_firstFreeContactPoint++;
                point->m_contactPointId = m_contactInfo[i].m_contactPointId;
            }
        }
    }
    monPushR(&DAT_00f2f250, lo);
}
