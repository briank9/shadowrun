// STATUS: 19.6% full hk4dGskCollideCalcToi in stock Havok forms without knobs, 7149 of 7170 bytes, frame 0x4d4 (original 0x4e4); closest structure with the exact frame is matched/scratch/giant/g3/k2_c.cpp
// Left: one 16-byte stack slot too few, x87 scheduling, small spill slots and register choice. calcSeparatingVelocity
// below is 00b117e0 (static, register args ecx=angVel[2], edx=normal, edi=pos, esi=msB) - body only approximate.
// FLAGS: /O2 /Gy /GS-
// NOTE: m_10 is cleared before the dimensions are read and the m_angA cross product comes first, both seen in the assembly
// Havok hk4dGskCollideCalcToi: conservative advancement with the GSK closest-feature query, then a
// bisection/secant refinement (max 10 iterations), optional sphere-based TOI (00b12170), welding and addToi.
#include <math.h>
typedef float hkTime;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;
typedef float hkReal;
namespace hkMath {
  __forceinline hkReal sqrt(const hkReal r) { return sqrtf(r); }
  template <class T> __forceinline T max2(T a, T b) { return a > b ? a : b; }
  template <class T> __forceinline T min2(T a, T b) { return a < b ? a : b; }
  __forceinline hkReal fabs(hkReal r) { return fabsf(r); }
}
typedef hkReal hkSimdReal;
typedef hkSimdReal hkSimdRealParameter;
struct hkQuadReal { hkReal x, y, z, w; };
struct hkQuaternion; struct hkMatrix3; struct hkTransform;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline void set(const hkReal& a, const hkReal& b, const hkReal& c, const hkReal& d) { x = a; y = b; z = c; w = d; }
  __forceinline void setZero4() { x = y = z = w = 0; }
  __forceinline void add4(const hkVector4& v) { x += v.x; y += v.y; z += v.z; w += v.w; }
  __forceinline void sub4(const hkVector4& v) { x -= v.x; y -= v.y; z -= v.z; w -= v.w; }
  __forceinline void setSub4(const hkVector4& v0, const hkVector4& v1) { x = v0.x - v1.x; y = v0.y - v1.y; z = v0.z - v1.z; w = v0.w - v1.w; }
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
  __forceinline void setMul4(hkSimdRealParameter rs, const hkVector4& a) { hkReal r = hkReal(rs); x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
  __forceinline void addMul4(hkSimdRealParameter rs, const hkVector4& a) { hkReal r = hkReal(rs); x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w; }
  __forceinline void addMul4(const hkVector4& a, const hkVector4& b) { x += a.x * b.x; y += a.y * b.y; z += a.z * b.z; w += a.w * b.w; }
  __forceinline void setAddMul4(const hkVector4& a, const hkVector4& b, hkSimdRealParameter r) { x = a.x + r * b.x; y = a.y + r * b.y; z = a.z + r * b.z; w = a.w + r * b.w; }
  __forceinline void setAddMul4(const hkVector4& a, const hkVector4& m0, const hkVector4& m1) { x = a.x + m0.x * m1.x; y = a.y + m0.y * m1.y; z = a.z + m0.z * m1.z; w = a.w + m0.w * m1.w; }
  __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
    const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1);
    const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2);
    const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0);
    set(nx, ny, nz, 0.0f);
  }
  __forceinline void setInterpolate4(const hkVector4& v0, const hkVector4& v1, hkSimdRealParameter rt) {
    hkReal t = hkReal(rt); hkReal s = 1.0f - t; hkVector4& d = *this;
    d(0) = s * v0(0) + t * v1(0); d(1) = s * v0(1) + t * v1(1); d(2) = s * v0(2) + t * v1(2); d(3) = s * v0(3) + t * v1(3);

  }
  __forceinline hkSimdReal dot3(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
  __forceinline hkSimdReal length3() const { return hkMath::sqrt((x * x) + (y * y) + (z * z)); }
  __forceinline void setNeg4(const hkVector4& v) { x = -v.x; y = -v.y; z = -v.z; w = -v.w; }
  void setTransformedPos(const struct hkTransform& t, const hkVector4& p);
  void setRotatedDir(const struct hkTransform& t, const hkVector4& v);
  void setRotatedInverseDir(const struct hkTransform& t, const hkVector4& v);
  __forceinline void _setMul3(const hkMatrix3& r, const hkVector4& v);
  __forceinline void _setRotatedDir(const hkMatrix3& r, const hkVector4& v) { _setMul3(r, v); }
  __forceinline void _setRotatedInverseDir(const hkMatrix3& r, const hkVector4& v);
  __forceinline void _setTransformedPos(const hkTransform& t, const hkVector4& v);
  __forceinline void _setTransformedInversePos(const hkTransform& t, const hkVector4& v);
};
struct hkMatrix3 {
  hkVector4 m_col0, m_col1, m_col2;
  __forceinline hkVector4& getColumn(int i) { return (&m_col0)[i]; }
  __forceinline const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }
  __forceinline hkReal& operator()(int r, int c) { return getColumn(c)(r); }
  __forceinline const hkReal& operator()(int r, int c) const { return getColumn(c)(r); }
};
typedef hkMatrix3 hkRotation;
struct hkTransform {
  hkRotation m_rotation; hkVector4 m_translation;
  void setMulInverseMul(const hkTransform& a, const hkTransform& b);
  __forceinline hkRotation& getRotation() { return m_rotation; }
  __forceinline const hkRotation& getRotation() const { return m_rotation; }
  __forceinline hkVector4& getColumn(int i) { return m_rotation.getColumn(i); }
  __forceinline const hkVector4& getColumn(int i) const { return m_rotation.getColumn(i); }
  __forceinline hkReal& operator()(int r, int c) { return m_rotation(r, c); }
  __forceinline const hkReal& operator()(int r, int c) const { return m_rotation(r, c); }
};
__forceinline void hkVector4::_setMul3(const hkMatrix3& r, const hkVector4& v) {
  hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2); hkVector4& t = *this;
  t(0) = r(0,0) * v0 + r(0,1) * v1 + r(0,2) * v2;
  t(1) = r(1,0) * v0 + r(1,1) * v1 + r(1,2) * v2;
  t(2) = r(2,0) * v0 + r(2,1) * v1 + r(2,2) * v2;
  t(3) = 0;
}
__forceinline void hkVector4::_setRotatedInverseDir(const hkMatrix3& r, const hkVector4& v) {
  hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2); hkVector4& t = *this;
  t(0) = r(0,0) * v0 + r(1,0) * v1 + r(2,0) * v2;
  t(1) = r(0,1) * v0 + r(1,1) * v1 + r(2,1) * v2;
  t(2) = r(0,2) * v0 + r(1,2) * v1 + r(2,2) * v2;
  t(3) = 0;
}
__forceinline void hkVector4::_setTransformedPos(const hkTransform& t, const hkVector4& v) {
  hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2); hkVector4& d = *this;
  d(0) = t(0,0) * v0 + t(0,1) * v1 + t(0,2) * v2 + t(0,3);
  d(1) = t(1,0) * v0 + t(1,1) * v1 + t(1,2) * v2 + t(1,3);
  d(2) = t(2,0) * v0 + t(2,1) * v1 + t(2,2) * v2 + t(2,3);
  d(3) = 0;
}
__forceinline void hkVector4::_setTransformedInversePos(const hkTransform& t, const hkVector4& v) {
  hkReal v0 = v(0) - t(0,3); hkReal v1 = v(1) - t(1,3); hkReal v2 = v(2) - t(2,3); hkVector4& d = *this;
  d(0) = t(0,0) * v0 + t(1,0) * v1 + t(2,0) * v2;
  d(1) = t(0,1) * v0 + t(1,1) * v1 + t(2,1) * v2;
  d(2) = t(0,2) * v0 + t(1,2) * v1 + t(2,2) * v2;
  d(3) = 0.0f;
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

template <class T> __forceinline T* hkAllocateStack(int n) { return reinterpret_cast<T*>(hkThreadMemory::getInstance().allocateStack(n * sizeof(T))); }
template <class T> __forceinline void hkDeallocateStack(T* p) { hkThreadMemory::getInstance().deallocateStack(p); }
struct hkBool { char m_bool; __forceinline hkBool() {} __forceinline hkBool(bool b) { m_bool = (char)b; } __forceinline operator bool() const { return m_bool != 0; } };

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
        else if (m_dimB == 1) p.setAddMul4(m_verticesBinA[0], out, out(3));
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
    const hkMotionState* mA = in.m_bodyA->m_motion;
    const hkpShape* shapeB = in.m_bodyB->m_shape;
    const hkMotionState* mB = in.m_bodyB->m_motion;
    m.m_msA = mA;
    m.m_msB = mB;
    m.m_radiusSum = shapeA->m_radius + shapeB->m_radius;
    m.m_stepInfo = &in.m_input->m_stepInfo;
    m.m_linearTimInfo = in.m_linearTimInfo;
    int n = shapeA->getNumCollisionSpheres();
    m.m_numPoints = n;
    m.m_numPoints2 = n;
    m.m_points = hkAllocateStack<hkSphere>(n);
    shapeA->getCollisionSpheres(m.m_points);
    hkReal wB = m.m_angB.w;
    hkReal wA = m.m_angA.w;
    hkReal qB = mB->m_objectRadius * wB * wB;
    hkReal qA = mA->m_objectRadius * wA * wA;
    m.m_quad = qB + qA;
    m.m_invQuad = 1.0f / (m.m_quad + 1.1920928955078125e-7f);
}

// FUNCTION: 00b13700
void hk4dGskCollideCalcToi(const hkpAgent3ProcessInput& in, hkReal allowedPenetration, hkReal minSeparation,
                           hkReal toiSeparation, hkpGskCache& gskCache, hkVector4& separatingNormal,
                           hkpProcessCollisionOutput& output)
{
    hk4dGskTolerances tol;
    tol.m_minSeparation = minSeparation;
    tol.m_toiSeparation = toiSeparation;
    const hkpProcessCollisionInput* input = in.m_input;
    const hkpCollisionQualityInfo* qi = input->m_collisionQualityInfo;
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
    gsk.m_10 = 0;
    gsk.m_dimA = gskCache.m_dimA;
    gsk.m_dimB = gskCache.m_dimB;
    gsk.m_maxDimA = gskCache.m_maxDimA;
    gsk.m_maxDimB = gskCache.m_maxDimB;

    gsk.m_14 = 0;
    motion.m_angA = angA;
    motion.m_angB = angB;
    shapeA->convertVertexIdsToVertices(gskCache.m_vertices, gsk.m_dimA, gsk.m_verticesA);
    shapeB->convertVertexIdsToVertices(gskCache.m_vertices + gsk.m_dimA, gsk.m_dimB, gsk.m_verticesB);

    hkVector4 lastNormal;
    lastNormal.setZero4();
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
            hkVector4 cA; cA.setCross(motion.m_angA, separatingNormal);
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
                if (step * 2.0f > d) done1 = true;
                else step = d;
            }
        }
        if (t1 + step >= 1.0f) goto exit;
        t0 = t1;
        if (step < tol.m_minSafeDeltaTime) step = tol.m_minSafeDeltaTime;
        t1 = t0 + step;
        t1 = hkMath::min2(t1, 1.0f);

        lastNormal.x = separatingNormal.x;
        lastNormal.y = separatingNormal.y;
        lastNormal.z = separatingNormal.z;
        {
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
        separatingNormal._setRotatedDir(tA.getRotation(), out);
        {
            hkVector4 pA;
            gsk.getClosestPoint(out, pA);
            started = true;
            pA.addMul4(-out(3), out);
            motion.m_pointB._setTransformedInversePos(aTb, pA);
        }
        useGsk = gsk.m_14;
        separatingNormal.w = out.w - shapeA->m_radius - shapeB->m_radius;
        motion.m_normalB._setRotatedInverseDir(tB.getRotation(), separatingNormal);

        dist = separatingNormal.w;
        }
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
                    const hkVector4& v = gsk.m_verticesB[i];
                    gsk.m_verticesBinA[i]._setTransformedPos(aTb2, v);
                } while (--i >= 0);
                hkVector4 nA;
                nA._setRotatedInverseDir(tA2.getRotation(), lastNormal);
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

            hkVector4 p;
            p.setTransformedPos(tA2, pt);
            cp.m_separatingNormal.setRotatedDir(tA2, out2);
            hkReal s = -d - shapeA2->m_radius; cp.m_position.setAddMul4(p, cp.m_separatingNormal, s);
            cp.m_separatingNormal.w = d;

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
        relVel.setNeg4(in.m_linearTimInfo);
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
            hkDeallocateStack(motion2.m_points);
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
        hkDeallocateStack(motion.m_points);
    }
    if (gsk.m_14) gsk.exportCache(&gskCache);
}
