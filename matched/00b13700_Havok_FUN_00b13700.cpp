// STATUS: 14.1% full hk4dGskCollideCalcToi reconstruction, exact frame 0x4e4, 7031 of 7170 bytes, 1839 of 1846 instructions;
// frame 0x4e4 is exact; x87 scheduling, small spill slots and register choice still differ. calcSeparatingVelocity
// below is 00b117e0 (static, register args ecx=angVel[2], edx=normal, edi=pos, esi=msB) - body only approximate.
// FLAGS: /O2 /Gy /GS-
// Havok hk4dGskCollideCalcToi: conservative advancement with the GSK closest-feature query, then a
// bisection/secant refinement (max 10 iterations), optional sphere-based TOI (00b12170), welding and addToi.
#include <math.h>
typedef float hkReal;
typedef float hkTime;

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754

namespace hkMath {
    __forceinline hkReal fabs(hkReal r) { return fabsf(r); }
    __forceinline hkReal sqrt(hkReal r) { return (hkReal)::sqrt(r); }
    template <class T> __forceinline T max2(T a, T b) { return a > b ? a : b; }
    template <class T> __forceinline T min2(T a, T b) { return a < b ? a : b; }
}

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkVector4& operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
    __forceinline void setZero4() { x = y = z = w = 0.0f; }
    __forceinline void setMul4(hkReal s, const hkVector4& v) { x = s * v.x; y = s * v.y; z = s * v.z; w = s * v.w; }
    __forceinline void setAddMul4(const hkVector4& a, const hkVector4& b, hkReal s) { x = a.x + b.x * s; y = a.y + b.y * s; z = a.z + b.z * s; w = a.w + b.w * s; }
    __forceinline void subMul4(const hkVector4& b, hkReal s) { const hkReal& rs = s; const double r = rs; x = hkReal(x - b.x * r); y = hkReal(y - b.y * r); z = hkReal(z - b.z * r); w = hkReal(w - b.w * r); }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void add4(const hkVector4& a) { x = x + a.x; y = y + a.y; z = z + a.z; w = w + a.w; }
    __forceinline void sub4(const hkVector4& a) { x = x - a.x; y = y - a.y; z = z - a.z; w = w - a.w; }
    __forceinline void setNeg4(const hkVector4& a) { x = -a.x; y = -a.y; z = -a.z; w = -a.w; }
    __forceinline void rotF(const hkVector4& c0, const hkVector4& c1, const hkVector4& c2, const hkVector4& b) {
        const hkReal& by = b.y; const hkReal& bx = b.x; const hkReal& bz = b.z;
        x = hkReal(c0.x * bx + c1.x * by + c2.x * bz); y = hkReal(c0.y * bx + c1.y * by + c2.y * bz); z = hkReal(c0.z * bx + c1.z * by + c2.z * bz); w = 0.0f;
    }
    __forceinline void crossF(const hkVector4& a, const hkVector4& b) { const hkReal ay = a.y, az = a.z, ax = a.x; x = ay * b.z - az * b.y; y = az * b.x - ax * b.z; z = ax * b.y - ay * b.x; }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) {
        x = a.y * b.z - a.z * b.y; y = a.z * b.x - a.x * b.z; z = a.x * b.y - a.y * b.x;
    }
    __forceinline void setInterpolate4(const hkVector4& a, const hkVector4& b, hkReal t) {
        hkReal s = 1.0f - t;
        x = s * a.x + t * b.x; y = s * a.y + t * b.y; z = s * a.z + t * b.z; w = s * a.w + t * b.w;
    }
    __forceinline hkReal dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
    __forceinline hkReal length3() const { return hkMath::sqrt(dot3(*this)); }
    __forceinline void _setRotatedInverseDir(const struct hkTransform& r, const hkVector4& b);
    void setTransformedPos(const struct hkTransform& t, const hkVector4& p);   // 0x00b3bfa0
    void setRotatedDir(const struct hkTransform& t, const hkVector4& v);       // 0x00b3c0c0
    void setRotatedInverseDir(const struct hkTransform& t, const hkVector4& v);// 0x00b3c140
};

struct hkTransform {
    hkVector4 c0, c1, c2, t;
    void setMulInverseMul(const hkTransform& a, const hkTransform& b);         // 0x00b3d020
};

__forceinline void hkVector4::_setRotatedInverseDir(const hkTransform& r, const hkVector4& b)
{
    const hkReal bx = b.x, by = b.y, bz = b.z;
    const double ex = bx; const hkReal& fy = by; const hkReal& fz = bz;
    x = hkReal(ex * r.c0.x + fy * r.c0.y + fz * r.c0.z);
    y = hkReal(ex * r.c1.x + fy * r.c1.y + fz * r.c1.z);
    z = hkReal(ex * r.c2.x + fy * r.c2.y + fz * r.c2.z);
    w = 0.0f;
}

struct hkSweptTransform { hkVector4 m_com0, m_com1, m_rot0, m_rot1, m_comLocal; };
struct hkMotionState {
    hkTransform m_transform;           // 0x00
    hkSweptTransform m_swept;          // 0x40
    hkVector4 m_deltaAngle;            // 0x90
    hkReal m_objectRadius;             // 0xa0
};
void __cdecl calcTransAtT(const hkSweptTransform& st, hkTime t0, hkReal dt, hkTransform& out);   // 0x00b3fb80

struct hkSphere { hkVector4 m_pos; };
typedef unsigned short hkpVertexId;

struct hkpShape {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual int getNumCollisionSpheres() const;                                  // 0x20
    virtual const hkSphere* getCollisionSpheres(hkSphere* buf) const;            // 0x24
    virtual void v0a(); virtual void v0b();
    virtual void convertVertexIdsToVertices(const hkpVertexId* ids, int n, hkVector4* out) const;  // 0x30
    virtual int weldContactPoint(hkpVertexId* ids, unsigned char& numIds, hkVector4& pos,
                                 const hkTransform* thisTrans, const hkpShape* other,
                                 const hkTransform* otherTrans, hkVector4& normal) const;          // 0x34
    int m_4;
    int m_userData;
    int m_type;                        // 0x0c
    hkReal m_radius;                   // 0x10
};

struct hkpCdBody {
    const hkpShape* m_shape;
    unsigned int m_shapeKey;
    const hkMotionState* m_motion;
    const hkpCdBody* m_parent;
    __forceinline const hkpCdBody* getRoot() const { const hkpCdBody* b = this; while (b->m_parent) b = b->m_parent; return b; }
};

struct hkStepInfo { hkTime m_startTime, m_endTime; hkReal m_deltaTime, m_invDeltaTime; };
struct hkpCollisionQualityInfo {
    hkReal m_keepContact, m_create4dContact, m_createContact, m_manifoldTimDistance;
    int m_useContinuousPhysics;
    hkReal m_minSeparation, m_minExtraSeparation, m_minSafeDeltaTime, m_minAbsoluteSafeDeltaTime;
    hkReal m_toiSeparation, m_toiExtraSeparation, m_toiAccuracy, m_maxContraintViolation, m_minToiDeltaTime;
    unsigned short m_constraintPriority;
    char m_enableToiWeldRejection;
};
struct hkpProcessCollisionInput {
    int pad[8];
    hkStepInfo m_stepInfo;             // 0x20
    hkpCollisionQualityInfo* m_collisionQualityInfo;   // 0x30
};

struct hkpGskCache { hkpVertexId m_vertices[4]; unsigned char m_dimA, m_dimB, m_maxDimA, m_maxDimB; int pad; };
struct hkpContactPointProperties { int m_0, m_4, m_8, m_c; };
struct hkContactPoint { hkVector4 m_position, m_separatingNormal; };

struct hkpProcessCollisionOutput {
    int m_0;
    void* m_constraintOwner;           // 0x04
    char pad[0x3008];
    struct Toi {
        hkContactPoint m_contactPoint;          // 0x3010
        hkTime m_time;                          // 0x3030
        hkReal m_seperatingVelocity;            // 0x3034
        int pad[2];
        hkpGskCache m_gskCache;                 // 0x3040
        hkpContactPointProperties m_properties; // 0x3050
    } m_toi;
};

struct hkpContactMgr {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual int addToi(const hkpCdBody& a, const hkpCdBody& b, const hkpProcessCollisionInput& input,
                       hkpProcessCollisionOutput& output, hkTime toi, hkContactPoint& cp,
                       const hkpGskCache* cache, hkReal& projectedVelocity, hkpContactPointProperties& props);   // 0x18
    virtual void removeToi(const hkpCdBody* a, const hkpCdBody* b, void* owner, hkpContactPointProperties& props); // 0x1c
};

struct hkpAgent3ProcessInput {
    const hkpCdBody* m_bodyA;
    const hkpCdBody* m_bodyB;
    const hkpProcessCollisionInput* m_input;
    hkpContactMgr* m_contactMgr;
    int pad[20];
    hkVector4 m_linearTimInfo;         // 0x60
};

struct hkThreadMemory {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void* onStackOverflow(int nbytes);
    virtual void onStackUnderflow(void* p);
    char pad_4[0x1c];
    char* m_current;
    void* m_prev;
    char* m_base;
    char* m_end;
    static __forceinline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
    __forceinline void* allocateStack(int nbytesin) {
        int actualBytes = (nbytesin + 16) & (~15);
        char* p = m_current;
        char* end = p + actualBytes;
        if (end <= m_end) { m_current = end; return p; }
        return onStackOverflow(actualBytes);
    }
    __forceinline void deallocateStack(void* p) {
        m_current = (char*)p;
        if (p == m_base) onStackUnderflow(p);
    }
};

struct hkpGsk {
    int m_dimA, m_dimB, m_maxDimA, m_maxDimB;
    int m_10;
    int m_14;
    int pad[2];
    hkVector4 m_verticesA[4];          // 0x20
    hkVector4 m_pad60[4];
    hkVector4 m_verticesBinA[4];       // 0xa0 (overlaps by design: only first entries used here)
    hkVector4 m_verticesB[4];          // 0xe0
    hkVector4 m_closestPointA;         // 0x120
    hkVector4 m_pointA;                // 0x130
    hkVector4 m_pad140[4];
    int getClosestFeature(const hkpShape* a, const hkpShape* b, const hkTransform& aTb, hkVector4& out);  // 0x00b09ac0
    void exportCache(hkpGskCache* cache);                                                                 // 0x00b079e0
    __forceinline void getClosestPoint(const hkVector4& out, hkVector4& p) const {
        if (m_dimA == 1) p = m_verticesA[0];
        else if (m_dimB == 1) p.setAddMul4(m_verticesBinA[0], out, out.w);
        else p = m_pointA;
    }
};

struct hk4dGskTolerances {
    hkReal m_toiSeparation;
    hkReal m_minSeparation;
    hkReal m_minSafeDeltaTime;
    hkReal m_minToiDeltaTime;
    hkReal m_toiAccuracy;
};

struct Motion {
    const hkMotionState* m_msA;        // 0x00
    const hkMotionState* m_msB;        // 0x04
    hkSphere* m_points;                // 0x08
    int m_numPoints;                   // 0x0c
    int m_numPoints2;                  // 0x10
    hkReal m_radiusSum;                // 0x14
    hkReal m_quad;                     // 0x18
    hkReal m_invQuad;                  // 0x1c
    hkVector4 m_normalB;               // 0x20
    hkVector4 m_pointB;                // 0x30
    const hkStepInfo* m_stepInfo;      // 0x40
    hkReal m_maxVel;                   // 0x44
    hkVector4 m_linearTimInfo;         // 0x50
    hkVector4 m_angA;                  // 0x60
    hkVector4 m_angB;                  // 0x70
    hkReal m_t;                        // 0x80
};
struct ToiResult { hkReal m_toi; int pad[3]; hkVector4 m_point; };

void __cdecl FUN_00b12170(Motion* motion, const hk4dGskTolerances* tol, ToiResult* result);
int __cdecl FUN_00b064b0(const hkVector4* vA, const hkVector4* vB, int dimA, int dimB, const hkVector4& n, hkVector4& p, hkVector4& out);

static __declspec(noinline) hkReal calcSeparatingVelocity(const hkMotionState* msA, const hkVector4& linearTimInfo, hkTime t,
                                                          const hkVector4* angVel, const hkVector4& normal,
                                                          const hkVector4& pos, const hkMotionState* msB)
{
    hkVector4 lin; lin.x = -linearTimInfo.x; lin.y = -linearTimInfo.y; lin.z = -linearTimInfo.z;
    hkReal v = normal.dot3(lin);
    {
        hkReal f = (t - msA->m_swept.m_com0.w) * msA->m_swept.m_com1.w;
        hkVector4 com; com.setInterpolate4(msA->m_swept.m_com0, msA->m_swept.m_com1, f);
        hkVector4 r; r.setSub4(pos, com);
        hkVector4 c; c.setCross(r, angVel[0]);
        hkReal va = normal.dot3(c);
        if (va > 0) v += va / 1.2f; else v += va * 1.2f;
    }
    {
        hkReal f = (t - msB->m_swept.m_com0.w) * msB->m_swept.m_com1.w;
        hkVector4 com; com.setInterpolate4(msB->m_swept.m_com0, msB->m_swept.m_com1, f);
        hkVector4 r; r.setSub4(pos, com);
        hkVector4 c; c.setCross(r, angVel[1]);
        hkReal vb = normal.dot3(c);
        if (vb < 0) v -= vb / 1.2f; else v -= vb * 1.2f;
    }
    return v;
}

static __forceinline void initMotion(Motion& m, const hkpAgent3ProcessInput& in)
{
    const hkpShape* shapeA = in.m_bodyA->m_shape;
    const hkpShape* shapeB = in.m_bodyB->m_shape;
    m.m_msA = in.m_bodyA->m_motion;
    m.m_msB = in.m_bodyB->m_motion;
    m.m_radiusSum = shapeA->m_radius + shapeB->m_radius;
    m.m_stepInfo = &in.m_input->m_stepInfo;
    m.m_linearTimInfo = in.m_linearTimInfo;
    int n = shapeA->getNumCollisionSpheres();
    m.m_numPoints = n;
    m.m_numPoints2 = n;
    m.m_points = (hkSphere*)hkThreadMemory::getInstance().allocateStack(n * sizeof(hkSphere));
    shapeA->getCollisionSpheres(m.m_points);
    hkReal wB = m.m_angB.w;
    hkReal wA = m.m_angA.w;
    hkReal qB = m.m_msB->m_objectRadius * wB * wB;
    hkReal qA = m.m_msA->m_objectRadius * wA * wA;
    m.m_quad = qB + qA;
    m.m_invQuad = 1.0f / (m.m_quad + 1.1920928955078125e-7f);
}

// FUNCTION: 00b13700
void hk4dGskCollideCalcToi(const hkpAgent3ProcessInput& in, hkReal allowedPenetration, hkReal minSeparation,
                           hkReal toiSeparation, hkpGskCache& gskCache, hkVector4& separatingNormal,
                           hkpProcessCollisionOutput& output)
{
    const hkpProcessCollisionInput* input = in.m_input;
    const hkpCollisionQualityInfo* qi = input->m_collisionQualityInfo;
    hk4dGskTolerances tol;
    tol.m_minSeparation = minSeparation;
    tol.m_toiSeparation = toiSeparation;
    tol.m_toiAccuracy = allowedPenetration * qi->m_toiAccuracy;
    hkReal minSafe = hkMath::max2(allowedPenetration * qi->m_minSafeDeltaTime, qi->m_minAbsoluteSafeDeltaTime);
    tol.m_minSafeDeltaTime = input->m_stepInfo.m_invDeltaTime * minSafe;
    tol.m_minToiDeltaTime = qi->m_minToiDeltaTime;

    const hkpCdBody& bodyA = *in.m_bodyA;
    const hkpCdBody& bodyB = *in.m_bodyB;
    const hkpShape* shapeA = bodyA.m_shape;
    const hkpShape* shapeB = bodyB.m_shape;
    const hkMotionState* msA = bodyA.m_motion;
    const hkMotionState* msB = bodyB.m_motion;

    Motion motion;
    motion.m_points = 0;
    hkReal dt = in.m_input->m_stepInfo.m_deltaTime;
    hkVector4 angA; angA.setMul4(dt * msA->m_swept.m_com1.w, msA->m_deltaAngle);
    bool done1 = false;
    bool started = false;
    hkVector4 angB; angB.setMul4(dt * msB->m_swept.m_com1.w, msB->m_deltaAngle);

    hkpGsk gsk;
    hkTransform tB2;
    gsk.m_dimA = gskCache.m_dimA;
    gsk.m_dimB = gskCache.m_dimB;
    gsk.m_maxDimA = gskCache.m_maxDimA;
    gsk.m_maxDimB = gskCache.m_maxDimB;
    gsk.m_10 = 0;
    gsk.m_14 = 0;
    motion.m_angA = angA;
    motion.m_angB = angB;
    shapeA->convertVertexIdsToVertices(gskCache.m_vertices, gsk.m_dimA, gsk.m_verticesA);
    shapeB->convertVertexIdsToVertices(gskCache.m_vertices + gsk.m_dimA, gsk.m_dimB, gsk.m_verticesB);

    hkVector4 lastNormal;
    lastNormal.x = lastNormal.y = lastNormal.z = 0.0f;
    hkReal dist0 = separatingNormal.w;
    hkReal t1 = 0.0f;
    hkReal t0 = 0.0f;
    hkReal dist = separatingNormal.w;
    int useGsk = 1;
    const hkReal maxDist = tol.m_toiAccuracy + toiSeparation;

    for (;;) {
        if (dist <= maxDist) break;
        hkReal remaining = 1.0f - t1;
        if (remaining <= 0.0f) goto exit;

        hkReal vel;
        hkReal rot;
        hkReal linVel;
        {
            hkVector4 cA; cA.crossF(motion.m_angA, separatingNormal);
            hkVector4 cB; cB.setCross(motion.m_angB, separatingNormal);
            rot = cA.length3() * msA->m_objectRadius;
            const hkReal rotB = cB.length3() * msB->m_objectRadius;
            rot = rot + rotB;
            linVel = in.m_linearTimInfo.dot3(separatingNormal);
            vel = rot + linVel;
        }
        if (vel <= 0.0f) goto exit;
        const hkReal pred = separatingNormal.w - vel * remaining;
        if (pred > minSeparation) goto exit;
        const hkReal num = separatingNormal.w - minSeparation;
        hkReal step = num / vel;
        if (step < 0.2f && !done1 && started) {
            if (linVel * 10.0f < rot) {
                if (!motion.m_points) {
                    initMotion(motion, in);
                }
                motion.m_t = t1;
                motion.m_maxVel = vel;
                ToiResult res;
                res.m_toi = 1.0f;
                FUN_00b12170(&motion, &tol, &res);
                hkReal d = res.m_toi - t1;
                if (step + step > d) done1 = true;
                else step = d;
            }
        }
        if (t1 + step >= 1.0f) goto exit;
        t0 = t1;
        if (step < tol.m_minSafeDeltaTime) step = tol.m_minSafeDeltaTime;
        t1 = t0 + step;
        { const hkReal one = 1.0f; t1 = one > t1 ? t1 : one; }

        lastNormal.x = separatingNormal.x;
        lastNormal.y = separatingNormal.y;
        lastNormal.z = separatingNormal.z;
        dist0 = separatingNormal.w;
        hkTransform tA, tB, aTb;
        hkVector4 out;
        {
            const hkStepInfo& si = in.m_input->m_stepInfo;
            hkReal tt = si.m_deltaTime * t1;
            calcTransAtT(msA->m_swept, si.m_startTime, tt, tA);
            calcTransAtT(msB->m_swept, si.m_startTime, tt, tB);
        }
        aTb.setMulInverseMul(tA, tB);
        gsk.getClosestFeature(shapeA, shapeB, aTb, out);
        separatingNormal.rotF(tA.c0, tA.c1, tA.c2, out);
        {
            hkVector4 pA;
            gsk.getClosestPoint(out, pA);
            started = true;
            pA.subMul4(out, out.w);
            hkVector4 d; d.setSub4(pA, aTb.t);
            motion.m_pointB._setRotatedInverseDir(aTb, d);
        }
        useGsk = gsk.m_14;
        separatingNormal.w = out.w - shapeA->m_radius - shapeB->m_radius;
        motion.m_normalB._setRotatedInverseDir(tB, separatingNormal);
        dist = separatingNormal.w;
    }

    {
        hkReal tStart = t0;
        hkReal tEnd = t1;
        hkReal dStart = dist0;
        hkReal dEnd = dist;
        int gskOk = useGsk;
        const hkReal accuracy = tol.m_toiAccuracy;
        const hkReal target = toiSeparation;
        hkReal radiusSum = in.m_bodyA->m_shape->m_radius + in.m_bodyB->m_shape->m_radius;
        hkReal slope = (dEnd - dStart) / (tEnd - tStart);
        hkReal negAccuracy = -accuracy;
        hkReal t;
        hkReal d;
        hkTransform tA2, aTb2;
        hkVector4 out2;
        hkVector4 pt;
        for (int iter = 0; iter < 10; iter++) {
            hkReal dd = dEnd - dStart;
            if (dd > negAccuracy) { tEnd = tStart; dd = 0.5f; }
            if (hkMath::fabs(dEnd - target) < accuracy) {
                started = true;
                gskOk = 0;
                t = tEnd;
            } else {
                started = false;
                hkReal f = (target - dStart) / dd;
                f = hkMath::max2(f, 0.1f);
                f = hkMath::min2(f, 0.9f);
                t = tStart * (1.0f - f) + f * tEnd;
            }
            {
                const hkStepInfo& si = in.m_input->m_stepInfo;
                hkReal tt = si.m_deltaTime * t;
                calcTransAtT(in.m_bodyA->m_motion->m_swept, si.m_startTime, tt, tA2);
                calcTransAtT(in.m_bodyB->m_motion->m_swept, si.m_startTime, tt, tB2);
            }
            aTb2.setMulInverseMul(tA2, tB2);
            if (gskOk) {
                gsk.getClosestFeature(in.m_bodyA->m_shape, in.m_bodyB->m_shape, aTb2, out2);
                gsk.getClosestPoint(out2, pt);
            } else {
                int i = gsk.m_dimB - 1;
                do {
                    hkVector4& v = gsk.m_verticesB[i];
                    hkReal vx = v.x, vy = v.y, vz = v.z;
                    hkVector4& o = gsk.m_verticesBinA[i];
                    o.x = aTb2.c0.x * vx + aTb2.c1.x * vy + aTb2.c2.x * vz + aTb2.t.x;
                    o.y = aTb2.c0.y * vx + aTb2.c1.y * vy + aTb2.c2.y * vz + aTb2.t.y;
                    o.z = aTb2.c0.z * vx + aTb2.c1.z * vy + aTb2.c2.z * vz + aTb2.t.z;
                    o.w = 0.0f;
                } while (--i >= 0);
                hkVector4 nA;
                nA._setRotatedInverseDir(tA2, lastNormal);
                FUN_00b064b0(gsk.m_verticesA, gsk.m_verticesBinA, gsk.m_dimA, gsk.m_dimB, nA, pt, out2);
            }
            d = out2.w - radiusSum;
            if (hkMath::fabs(d - target) < accuracy) break;
            if (started) break;
            if (tStart == tEnd) break;
            if (d < target) { tEnd = t; dEnd = d; }
            else { tStart = t; dStart = d; }
        }

        const hkStepInfo* si = &in.m_input->m_stepInfo;
        hkReal toi = si->m_startTime + hkMath::max2(si->m_deltaTime * t, tol.m_minToiDeltaTime);
        if (toi >= output.m_toi.m_time) goto exit;
        if (!(si->m_endTime - tol.m_minToiDeltaTime > toi)) goto exit;

        hkContactPoint cp;
        const hkpShape* shapeA2 = in.m_bodyA->m_shape;
        {
            hkVector4 p;
            p.setTransformedPos(tA2, pt);
            cp.m_separatingNormal.setRotatedDir(tA2, out2);
            const hkReal s = -shapeA2->m_radius - d; const hkReal& rs = s; const double r = rs; const hkVector4& nn = cp.m_separatingNormal;
            cp.m_position.x = hkReal(nn.x * r + p.x); cp.m_position.y = hkReal(nn.y * r + p.y); cp.m_position.z = hkReal(nn.z * r + p.z); cp.m_position.w = hkReal(nn.w * r + p.w);
            cp.m_separatingNormal.w = d;
        }
        int weldResult = 2;
        hkVector4 n = cp.m_separatingNormal;
        if (in.m_bodyB->m_shape->m_type == 5) {
            hkpVertexId ids[3];
            int dimB = gsk.m_dimB;
            ids[0] = *(const hkpVertexId*)&gsk.m_verticesB[0].w;
            unsigned char numIds = (unsigned char)dimB;
            if (dimB < 2) ids[1] = 0xffff; else ids[1] = *(const hkpVertexId*)&gsk.m_verticesB[1].w;
            if (dimB < 3) ids[2] = 0xffff; else ids[2] = *(const hkpVertexId*)&gsk.m_verticesB[2].w;
            weldResult = in.m_bodyB->m_shape->weldContactPoint(ids, numIds, cp.m_position, &tB2, shapeA2, &tA2, n);
            cp.m_separatingNormal = n;
            if (weldResult == 0 && in.m_input->m_collisionQualityInfo->m_enableToiWeldRejection) goto exit;
        }

        const hkMotionState* mA = in.m_bodyA->m_motion;
        const hkMotionState* mB = in.m_bodyB->m_motion;
        hkVector4 relVel;
        relVel.x = -in.m_linearTimInfo.x; relVel.y = -in.m_linearTimInfo.y; relVel.z = -in.m_linearTimInfo.z; relVel.w = -in.m_linearTimInfo.w;
        {
            hkReal f = (toi - mA->m_swept.m_com0.w) * mA->m_swept.m_com1.w;
            hkVector4 com; com.setInterpolate4(mA->m_swept.m_com0, mA->m_swept.m_com1, f);
            hkVector4 r; r.setSub4(cp.m_position, com);
            hkVector4 c; c.setCross(motion.m_angA, r);
            relVel.add4(c);
        }
        {
            hkReal f = (toi - mB->m_swept.m_com0.w) * mB->m_swept.m_com1.w;
            hkVector4 com; com.setInterpolate4(mB->m_swept.m_com0, mB->m_swept.m_com1, f);
            hkVector4 r; r.setSub4(cp.m_position, com);
            hkVector4 c; c.setCross(motion.m_angB, r);
            relVel.sub4(c);
        }
        hkReal projVel = cp.m_separatingNormal.dot3(relVel);

        if (weldResult == 1 && projVel > -1.1920928955078125e-7f) {
            Motion motion2;
            motion2.m_t = t;
            hkReal dt2 = in.m_input->m_stepInfo.m_deltaTime;
            hkVector4 angA2; angA2.setMul4(dt2 * mA->m_swept.m_com1.w, mA->m_deltaAngle);
            hkVector4 angB2; angB2.setMul4(dt2 * mB->m_swept.m_com1.w, mB->m_deltaAngle);
            motion2.m_angA = angA2;
            motion2.m_angB = angB2;
            {
                hkVector4 cA; cA.setCross(angA2, cp.m_separatingNormal);
                hkVector4 cB; cB.setCross(angB2, cp.m_separatingNormal);
                hkReal rot2 = cA.length3() * mA->m_objectRadius;
                const hkReal rotB2 = cB.length3() * mB->m_objectRadius; rot2 = rot2 + rotB2;
                motion2.m_maxVel = rot2 + in.m_linearTimInfo.dot3(cp.m_separatingNormal);
            }
            initMotion(motion2, in);
            motion2.m_normalB.setRotatedInverseDir(tB2, cp.m_separatingNormal);
            motion2.m_pointB = gsk.m_verticesB[0];
            ToiResult res2;
            res2.m_toi = 1.0f;
            FUN_00b12170(&motion2, &tol, &res2);
            hkThreadMemory::getInstance().deallocateStack(motion2.m_points);
            if (res2.m_toi < 1.0f) {
                hkVector4 p;
                p.setTransformedPos(tA2, res2.m_point);
                cp.m_position = p;
            }
        }

        if (slope < projVel) {
            if (projVel * 1.2f < slope) {
                projVel = slope;
            } else {
                projVel = calcSeparatingVelocity(in.m_bodyA->m_motion, in.m_linearTimInfo, toi, &motion.m_angA, cp.m_separatingNormal, cp.m_position, in.m_bodyB->m_motion);
                if (projVel > 0.0f) projVel = 0.0f;
            }
        }
        projVel = si->m_invDeltaTime * projVel;

        hkpGskCache cacheOut;
        hkpContactPointProperties props;
        props.m_0 = 0;
        gsk.exportCache(&cacheOut);
        if (in.m_contactMgr->addToi(*in.m_bodyA, *in.m_bodyB, *in.m_input, output, toi, cp, &cacheOut, projVel, props) != 0) goto exit;
        if (output.m_toi.m_time != 3.40282e38f) {
            const hkpCdBody* rootB = in.m_bodyB->getRoot();
            const hkpCdBody* rootA = in.m_bodyA->getRoot();
            in.m_contactMgr->removeToi(rootA, rootB, output.m_constraintOwner, output.m_toi.m_properties);
        }
        output.m_toi.m_seperatingVelocity = projVel;
        output.m_toi.m_contactPoint.m_position = cp.m_position;
        output.m_toi.m_contactPoint.m_separatingNormal = cp.m_separatingNormal;
        output.m_toi.m_properties = props;
        output.m_toi.m_time = toi;
        output.m_toi.m_gskCache = cacheOut;
    }
exit:
    if (motion.m_points) {
        hkThreadMemory::getInstance().deallocateStack(motion.m_points);
    }
    if (gsk.m_14) gsk.exportCache(&gskCache);
}
