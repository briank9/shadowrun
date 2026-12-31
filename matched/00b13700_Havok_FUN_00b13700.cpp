// STATUS: PARTIAL 41.7% (check.py), exact length 7170 B and frame 0x4e4; 124 of 1846 rows differ with exact stack offsets, 98 with offsets masked (reloc-normalized objdump+difflib); no filler
// Left: two bool stores scheduled at 0x74/0x79 instead of 0xc3/0xca (order 0x17,0x6f now right), msB/shapeB/msA/shapeA spill order, 0x18/0x4c slot swap, x87 operand order in cross_1, vertex loop, rin_11, and blended CoM/cross.
// DOES: [Physics] Finds the time inside the step at which two fast moving convex objects first touch, steps forward carefully until the gap closes, refines the moment, and reports contact point, normal and closing speed as a time of impact.
// NAME: hk4dGskCollideCalcToi
// FLAGS: /O2 /Gy /GS-
// SOURCE: member-assignment order in initMotion (m_numPoints2 before m_numPoints) and len_4 x,y,z order cross-checked against ref/halo3-havok/hkinternal/hkContinuousGsk.cpp (github.com/summers-aaron/halo-3, MIT, Copyright (c) 2026 Aaron Summers).
// The second half is the same algorithm as 00b12630 (its forms are used here); calcSeparatingVelocity is 00b117e0.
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
  __forceinline void addMul4(const hkVector4& a, const hkVector4& b) { x += a(0) * b.x; y += a.y * b.y; z += a.z * b.z; w += a.w * b.w; }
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

// 0xb117e0: register-argument helper (n, dir, pt, b in registers)
struct hkMotionPair { char pad[0x40]; hkVector4 c0; hkVector4 c1; };
struct MP { const hkMotionPair* p; };
struct VP { const hkVector4* p; };
static __forceinline hkReal pointSpeedA(const hkVector4* n, const hkVector4& ang, const hkVector4* pt, const hkMotionPair* m, hkReal time)
{
  hkVector4 com; { hkReal t = (time - m->c0.w) * m->c1(3); const hkReal s = 1.0f - t; const hkVector4* c = &m->c0; const hkVector4& a = c[0]; const hkVector4& b = c[1]; com.x = s * a(0) + t * b(0); com.y = (s * a.y) + (t * b.y); com.z = s * a.z + b.z * t; }
  hkVector4 r; r(0) = (*pt)(0) - com(0); r(1) = (*pt)(1) - com(1); r(2) = (*pt)(2) - com(2);
  hkVector4 c;
  const double nx = ang(1) * r(2) - r.y * ang.z;
  const double ny = (ang.z * r.x) - (r(2) * ang(0));
  const double nz = ang(0) * r(1) - ang(1) * r(0);
  c.x = nx; c.y = ny; c.z = nz;
  const hkVector4& nn = *n;
  return (c.x * nn.x) + nn(1) * c(1) + c(2) * nn(2);
}
static __forceinline hkReal pointSpeedB(const hkVector4* n, const hkVector4& ang, const hkVector4* pt, const hkMotionPair* m, hkReal time)
{
  hkVector4 com; { hkReal t = (time - m->c0.w) * m->c1.w; const hkReal s = 1.0f - t; const hkVector4& a = m->c0; const hkVector4& b = m->c1; com.x = s * a(0) + t * b(0); com.y = (s * a.y) + (t * b.y); com.z = s * a.z + b.z * t; }
  hkVector4 r; r(0) = (*pt)(0) - com(0); r(1) = (*pt)(1) - com(1); r(2) = (*pt)(2) - com(2);
  hkVector4 c;
  const double nx = ang(1) * r(2) - ang(2) * r(1);
  const double ny = (ang.z * r.x) - (r(2) * ang(0));
  const double nz = ang(0) * r(1) - ang(1) * r(0);
  c.x = nx; c.y = ny; c.z = nz;
  const hkVector4& nn = *n;
  return (c.x * nn.x) + nn(1) * c(1) + c(2) * nn(2);
}
static __declspec(noinline) hkReal calcSeparatingVelocity(const hkVector4* pt, const hkVector4* n, const hkVector4* ang, const hkMotionPair* mB, MP mAw, VP lw, hkReal time)
{
  const hkMotionPair* mA = mAw.p; hkVector4 nl; const hkVector4* lin = lw.p;
  nl.setNeg4(*lin);
  const hkVector4& n0 = *n; hkReal rel = n0.dot3(nl);
  { const hkReal v = pointSpeedA(n, ang[0], pt, mA, time); rel += (v <= 0.0f) ? v * 1.2f : v / 1.2f; }
  { const hkReal v = pointSpeedB(n, ang[1], pt, mB, time); if (v >= 0.0f) rel -= v * 1.2f; else rel -= v / 1.2f; }
  return rel;
}
static __forceinline void initMotion(Motion& m, const hkpAgent3ProcessInput& in)
{
    const hkpShape* shapeA = in.m_bodyA->m_shape;
    const hkpShape* shapeB = in.m_bodyB->m_shape;
    const hkMotionState* mA = in.m_bodyA->m_motion;
    const hkMotionState* mB = in.m_bodyB->m_motion;
    m.m_msA = mA;
    m.m_msB = mB;
    m.m_radiusSum = shapeB->m_radius + shapeA->m_radius;
    m.m_stepInfo = &in.m_input->m_stepInfo;
    m.m_linearTimInfo = in.m_linearTimInfo;
    int n = shapeA->getNumCollisionSpheres();
    m.m_numPoints2 = n;
    m.m_numPoints = n;
    m.m_points = hkAllocateStack<hkSphere>(n);
    shapeA->getCollisionSpheres(m.m_points);
    const hkReal wB = m.m_angB.w;
    hkReal qB = mB->m_objectRadius * wB * wB;
    const hkReal wA = m.m_angA.w;
    hkReal qA = mA->m_objectRadius * wA * wA;
    m.m_quad = qB + qA;
    m.m_invQuad = 1.0f / (m.m_quad + 1.1920928955078125e-7f);
}

static __forceinline void mulAngleA(hkVector4& o, hkReal rs, const hkVector4& a) { const hkReal r = rs; o(0) = r * a.x; o.y = r * a.y; o(2) = r * a(2); o.w = r * a.w; }
static __forceinline void blendB(hkVector4& c, const hkVector4& a, const hkVector4& b, hkReal rt) { const hkReal s = 1.0f - rt; c.x = s * a.x + rt * b.x; c(1) = s * a.y + rt * b(1); c.z = s * a(2) + rt * b.z; }


static __forceinline void cross_1(hkVector4& o, const hkVector4& a, const hkVector4& b) { o.x = a.y * b(2) - a.z * b.y; o.y = a.z * b.x - a.x * b(2); o.z = b.y * a.x - a.y * b.x; o.w = 0.0f; }
static __forceinline void cross_2(hkVector4& o, const hkVector4& a, const hkVector4& b) { const hkReal nx = a.y * b.z - a.z * b.y; const double ny = a(2) * b.x - a.x * b.z; const hkReal nz = a.x * b.y - a.y * b.x; o.x = nx; o.y = ny; o.z = nz; o.w = 0.0f; }
static __forceinline hkReal len_3(const hkVector4& v) { return sqrtf((v(1) * v.y) + (v.x * v.x) + (v.z * v.z)); }
static __forceinline hkReal len_4(const hkVector4& v) { return sqrtf((v.x * v.x) + (v.y * v.y) + (v.z * v.z)); }
static __forceinline hkReal dot_5(const hkVector4& a, const hkVector4& b) { return a(0) * b(0) + a(1) * b(1) + a(2) * b.z; }
static __forceinline void rot_6(hkVector4& o, const hkRotation& t, const hkVector4& v) { const hkVector4& c0 = t.getColumn(0); const hkVector4& c1 = t.getColumn(1); const hkVector4& c2 = t.getColumn(2); const hkReal& v0 = v.x; const hkReal& v1 = v.y; const hkReal& v2 = v.z; o.x = v0 * c0.x + v1 * c1.x + v2 * c2.x; o.y = v0 * c0.y + v1 * c1.y + v2 * c2.y; o.z = v0 * c0.z + v1 * c1.z + v2 * c2.z; o.w = 0.0f; }
static __forceinline void tin_7(hkVector4& o, const hkTransform& t, const hkVector4& v) { const hkVector4& c0 = t.getColumn(0); const hkVector4& c1 = t.getColumn(1); const hkVector4& c2 = t.getColumn(2); const hkReal v0 = v.x - t.m_translation.x; const hkReal v1 = v.y - t.m_translation.y; const hkReal v2 = v.z - t.m_translation.z; o.x = c0.x * v0 + c0.y * v1 + c0.z * v2; o(1) = c1.x * v0 + c1.y * v1 + c1.z * v2; o.z = c2.x * v0 + c2.y * v1 + c2.z * v2; o.w = 0.0f; }
static __forceinline void rin_8(hkVector4& o, const hkRotation& t, const hkVector4& v) { hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2); o(0) = t(0,0) * v0 + t(1,0) * v1 + t(2,0) * v2; o.y = t(0,1) * v0 + t(1,1) * v1 + t(2,1) * v2; o.z = t(0,2) * v0 + t(1,2) * v1 + t(2,2) * v2; o.w = 0.0f; }
__forceinline void close_9(const hkpGsk& g, const hkVector4& out, hkVector4& p) { if (g.m_dimA == 1) p = g.m_verticesA[0]; else if (g.m_dimB == 1) { const hkVector4& b0 = g.m_verticesBinA[0]; hkReal r = out.w; p.x = b0.x + r * out.x; p.y = b0.y + r * out.y; p.z = b0.z + r * out.z; p.w = b0.w + r * out.w; } else p = g.m_pointA; }
static __forceinline void trp_10(hkVector4& o, const hkTransform& t, const hkVector4& v) { const hkVector4& c0 = t.getColumn(0); const hkVector4& c1 = t.getColumn(1); const hkVector4& c2 = t.getColumn(2); hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2); o.x = c2.x * v2 + c1.x * v1 + c0.x * v0 + t.m_translation.x; o(1) = c1.y * v1 + c0(1) * v0 + c2(1) * v2 + t.m_translation.y; o.z = c0.z * v0 + c1.z * v1 + c2.z * v2 + t.m_translation.z; o.w = 0.0f; }
static __forceinline void rin_11(hkVector4& o, const hkRotation& t, const hkVector4& v) { const hkVector4& c0 = t.getColumn(0); const hkVector4& c1 = t.getColumn(1); const hkVector4& c2 = t.getColumn(2); const double v0 = v(0); const hkReal v1 = v(1); const hkReal v2 = v(2); o.x = c0.y * v1 + c0.x * v0 + c0.z * v2; o.y = c1.x * v0 + c1.y * v1 + c1.z * v2; o.z = c2.x * v0 + c2.y * v1 + c2.z * v2; o.w = 0.0f; }
static __forceinline hkReal len_12(const hkVector4& v) { return sqrtf((v.x * v.x) + (v.y * v.y) + (v.z * v.z)); }
static __forceinline hkReal len_13(const hkVector4& v) { return sqrtf((v.x * v.x) + (v.y * v.y) + (v(2) * v.z)); }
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
    const double minSafe = hkMath::max2(allowedPenetration * qi->m_minSafeDeltaTime, qi->m_minAbsoluteSafeDeltaTime);
    tol.m_minSafeDeltaTime = input->m_stepInfo.m_invDeltaTime * minSafe;
    tol.m_minToiDeltaTime = qi->m_minToiDeltaTime;

    const hkpCdBody& bodyA = *in.m_bodyA;
    const hkpCdBody& bodyB = *in.m_bodyB;
    const hkpShape* shapeA = bodyA.m_shape;
    const hkpShape* shapeB = bodyB.m_shape;
    const hkMotionState* msA = bodyA.m_motion;
    const hkMotionState* msB = bodyB.m_motion;

    Motion motion;
    hkpGsk gsk;
    hkTransform tB2;
    bool started = false;
    bool done1 = false;
    motion.m_points = 0;
    hkReal dt = in.m_input->m_stepInfo.m_deltaTime;
    hkVector4 angA; angA.setMul4(dt * msA->m_swept.m_com1.w, msA->m_deltaAngle);
    gsk.m_10 = 0;
    hkVector4 angB; angB.setMul4(dt * msB->m_swept.m_com1.w, msB->m_deltaAngle);
    motion.m_angA = angA;
    motion.m_angB = angB;
    gsk.m_dimA = gskCache.m_dimA;
    gsk.m_dimB = gskCache.m_dimB;
    gsk.m_maxDimA = gskCache.m_maxDimA;
    gsk.m_maxDimB = gskCache.m_maxDimB;
    gsk.m_14 = 0;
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
            hkVector4 cA; cross_1(cA, motion.m_angA, separatingNormal);
            hkVector4 cB; cross_2(cB, motion.m_angB, separatingNormal);
            rot = len_3(cA) * msA->m_objectRadius;
            const hkReal rotB = len_4(cB) * msB->m_objectRadius;
            rot = rot + rotB;
            linVel = dot_5(in.m_linearTimInfo, separatingNormal);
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
                if (d < step * 2.0f) done1 = true;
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
        rot_6(separatingNormal, tA.getRotation(), out);
        {
            hkVector4 pA;
            gsk.getClosestPoint(out, pA);
            started = true;
            { const hkReal r = out(3); pA(0) -= r * out(0); pA(1) -= r * out(1); pA(2) -= r * out(2); pA(3) -= r * out(3); }
            tin_7(motion.m_pointB, aTb, pA);
        }
        separatingNormal.w = out(3) - shapeA->m_radius - shapeB->m_radius;
        useGsk = gsk.m_14;
        rin_8(motion.m_normalB, tB.getRotation(), separatingNormal);

        dist = separatingNormal(3);
        }
    }

    {

        hkReal tStart = t0;
        hkReal tEnd = t1;
        hkReal dStart = dist0;
        hkReal dEnd = dist;
        int gskOk = useGsk;
        const hkReal target = toiSeparation;
        hkReal radiusSum = in.m_bodyA->m_shape->m_radius + in.m_bodyB->m_shape->m_radius;
        hkReal slope = (dEnd - dStart) / (tEnd - tStart);
        const hkReal negAccuracy = -tol.m_toiAccuracy;
        hkReal t;
        hkReal toi;
        hkReal d;
        hkTransform tA2, aTb2;
        hkVector4 out2;
        hkVector4 pt;
        for (int iter = 0; iter < 10; iter++) {
            bool last;
            toi = dEnd - dStart;
            if (toi > negAccuracy) { tEnd = tStart; toi = 0.5f; }
            if (hkMath::fabs(dEnd - target) < tol.m_toiAccuracy) {
                last = true;
                gskOk = 0;
                t = tEnd;
            } else {
                last = false;
                toi = (target - dStart) / toi;
                toi = hkMath::max2(toi, 0.1f);
                toi = hkMath::min2(toi, 0.9f);
                t = (1.0f - toi) * tStart + tEnd * toi;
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
                close_9(gsk, out2, pt);
            } else {
                int i = gsk.m_dimB - 1;
                do {
                    const hkVector4& v = gsk.m_verticesB[i];
                    trp_10(gsk.m_verticesBinA[i], aTb2, v);
                } while (--i >= 0);
                hkVector4 nA; rin_11(nA, tA2.getRotation(), lastNormal);
                FUN_00b064b0(gsk.m_verticesA, gsk.m_verticesBinA, gsk.m_dimA, gsk.m_dimB, nA, pt, out2);
            }
            d = out2.w - radiusSum;
            if (hkMath::fabs(d - target) < tol.m_toiAccuracy) break;
            if (last) break;
            if (tStart == tEnd) break;
            if (d < target) { tEnd = t; dEnd = d; }
            else { tStart = t; dStart = d; }
        }


        const hkStepInfo* si = &in.m_input->m_stepInfo;
        toi = si->m_startTime + hkMath::max2(si->m_deltaTime * t, tol.m_minToiDeltaTime);
        if (!(toi < output.m_toi.m_time)) goto exit;
        if (!(si->m_endTime - tol.m_minToiDeltaTime > toi)) goto exit;

        {
        hkContactPoint cp;
        const hkpShape* shapeA2 = in.m_bodyA->m_shape;

            hkVector4 p;
            p.setTransformedPos(tA2, pt);
            cp.m_separatingNormal.setRotatedDir(tA2, out2);
            cp.m_position.setAddMul4(p, cp.m_separatingNormal, -shapeA2->m_radius - d);
            cp.m_separatingNormal.w = d;

        int weldResult = 2;
        hkVector4 n = cp.m_separatingNormal;
        const hkpCdBody* bB2 = in.m_bodyB;
        if (bB2->m_shape->m_type == 5) {
            unsigned short ids[3];
            int nb = gsk.m_dimB;
            char cnt = (char)nb;
            ids[0] = *(const hkpVertexId*)&gsk.m_verticesB[0].w;
            const unsigned short none = 0xffff;
            ids[1] = gsk.m_dimB < 2 ? none : *(const hkpVertexId*)&gsk.m_verticesB[1].w;
            ids[2] = gsk.m_dimB < 3 ? none : *(const hkpVertexId*)&gsk.m_verticesB[2].w;
            const hkpShape* sB = in.m_bodyB->m_shape;
            weldResult = sB->weldContactPoint(ids, *(unsigned char*)&cnt, cp.m_position, &tB2, shapeA2, &tA2, n);
            cp.m_separatingNormal = n;
            if (weldResult == 0 && in.m_input->m_collisionQualityInfo->m_enableToiWeldRejection) goto exit;
        }
        const hkMotionState* mA = in.m_bodyA->m_motion;
        const hkMotionState* mB = in.m_bodyB->m_motion;
        const hkVector4& lin = in.m_linearTimInfo;
        hkVector4 relVel;
        { relVel(0) = -lin(0); relVel(1) = -lin.y; relVel(2) = -lin.z; }
        {
            hkReal ts = (toi - mA->m_swept.m_com0.w) * mA->m_swept.m_com1.w;
            hkVector4 c;
            const hkVector4& a0 = mA->m_swept.m_com0; const hkVector4& b0 = mA->m_swept.m_com1; const hkReal s = 1.0f - ts; c(0) = s * a0.x + ts * b0.x; c.y = s * a0(1) + ts * b0(1); c.z = ts * b0.z + s * a0.z;
            hkVector4 r0; r0.setSub4(cp.m_position, c);
            hkVector4 cr;
            { const hkVector4& an = motion.m_angA; const double nx = an(1) * r0(2) - r0(1) * an(2); const double ny = r0(0) * an(2) - an(0) * r0(2); const double nz = an(0) * r0(1) - an(1) * r0(0); cr(0) = nx; cr(1) = ny; cr(2) = nz; }
            relVel(0) += cr(0); relVel(1) += cr(1); relVel(2) += cr(2);
        }
        {
            hkReal ts = (toi - mB->m_swept.m_com0.w) * mB->m_swept.m_com1.w;
            hkVector4 c;
            blendB(c, mB->m_swept.m_com0, mB->m_swept.m_com1, ts);
            hkVector4 r0; r0.setSub4(cp.m_position, c);
            hkVector4 cr;
            { const hkVector4& an = motion.m_angB; const double nx = an.y * r0.z - an(2) * r0(1); const double ny = an(2) * r0.x - r0.z * an.x; const double nz = an.x * r0.y - an.y * r0.x; cr(0) = nx; cr.y = ny; cr(2) = nz; }
            relVel(0) -= cr.x; relVel(1) -= cr.y; relVel.z -= cr.z;
        }
        const hkVector4& nn = cp.m_separatingNormal; hkReal projVel = relVel.y * nn.y + relVel(0) * nn(0) + relVel(2) * nn.z;

        if (weldResult == 1 && projVel > -1.1920928955078125e-7f) {
            Motion motion2;
            motion2.m_t = t;
            hkReal dt = in.m_input->m_stepInfo.m_deltaTime;
            hkReal sA = mA->m_swept.m_com1.w * dt;
            hkVector4 dA;
            mulAngleA(dA, sA, mA->m_deltaAngle);
            hkReal sB = dt * mB->m_swept.m_com1.w;
            hkVector4 dB;
            const hkVector4& wB = mB->m_deltaAngle; dB.x = sB * wB(0); dB.y = sB * wB.y; dB.z = sB * wB.z; dB.w = sB * wB.w;
            motion2.m_angA = dA;
            motion2.m_angB = dB;
            hkVector4 ca; { const hkReal wx = dA.y * cp.m_separatingNormal(2) - dA.z * cp.m_separatingNormal.y; const double wy = dA.z * cp.m_separatingNormal(0) - dA(0) * cp.m_separatingNormal(2); const double wz = dA.x * cp.m_separatingNormal.y - dA(1) * cp.m_separatingNormal.x; ca.x = wx; ca(1) = wy; ca.z = wz; }
            hkVector4 cb; { const double wx = dB.y * cp.m_separatingNormal(2) - dB(2) * cp.m_separatingNormal.y; const double wy = dB.z * cp.m_separatingNormal.x - dB(0) * cp.m_separatingNormal.z; const double wz = dB.x * cp.m_separatingNormal.y - dB(1) * cp.m_separatingNormal.x; cb.x = wx; cb.y = wy; cb.z = wz; }
            hkReal lA = len_12(ca) * mA->m_objectRadius;
            hkReal lB = len_13(cb) * mB->m_objectRadius;
            hkReal rot = lB + lA;
            hkReal lv = in.m_linearTimInfo.x * cp.m_separatingNormal.x + in.m_linearTimInfo.y * cp.m_separatingNormal(1) + in.m_linearTimInfo(2) * cp.m_separatingNormal.z;
            motion2.m_maxVel = rot + lv;
            const hkpShape* sh = in.m_bodyA->m_shape; const hkpShape* shB = in.m_bodyB->m_shape; const hkMotionState* msA = in.m_bodyA->m_motion; const hkMotionState* msB = in.m_bodyB->m_motion; motion2.m_msA = msA; motion2.m_msB = msB; motion2.m_radiusSum = shB->m_radius + sh->m_radius; motion2.m_stepInfo = &in.m_input->m_stepInfo;
            motion2.m_linearTimInfo = in.m_linearTimInfo;

            int ns = sh->getNumCollisionSpheres();
            motion2.m_numPoints2 = ns;
            motion2.m_numPoints = ns;
            motion2.m_points = hkAllocateStack<hkSphere>(ns);
            sh->getCollisionSpheres(motion2.m_points);
            hkReal qB = msB->m_objectRadius * motion2.m_angB.w * motion2.m_angB.w; hkReal qA = msA->m_objectRadius * motion2.m_angA.w * motion2.m_angA.w; motion2.m_quad = qA + qB;
            motion2.m_invQuad = 1.0f / (motion2.m_quad + 1.1920928955078125e-07);
            motion2.m_normalB.setRotatedInverseDir(tB2, cp.m_separatingNormal);
            motion2.m_pointB.x = gsk.m_verticesB[0].x;
            motion2.m_pointB.y = gsk.m_verticesB[0].y;
            motion2.m_pointB.z = gsk.m_verticesB[0].z;
            motion2.m_pointB.w = gsk.m_verticesB[0].w;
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
                MP mp[2] = { { (const hkMotionPair*)in.m_bodyB->m_motion }, { (const hkMotionPair*)in.m_bodyA->m_motion } }; VP op = { &in.m_linearTimInfo }; projVel = calcSeparatingVelocity(&cp.m_position, &cp.m_separatingNormal, &motion.m_angA, mp[0].p, mp[1], op, toi);
                projVel = hkMath::min2(0.0f, projVel);
            }
        }
        projVel = si->m_invDeltaTime * projVel;

        hkpGskCache cacheOut;
        hkpContactPointProperties props;
        props.m_0 = 0;
        gsk.exportCache(&cacheOut);
        const hkpProcessCollisionInput& inp = *in.m_input; const hkpCdBody& cdB = *in.m_bodyB; const hkpCdBody& cdA = *in.m_bodyA; if (in.m_contactMgr->addToi(cdA, cdB, inp, output, toi, cp, &cacheOut, projVel, props) != 0) goto exit;
        if (output.m_toi.m_time != 3.40282e38f) {
            void* owner = output.m_constraintOwner; const hkpCdBody* rootB = in.m_bodyB->getRoot();
            const hkpCdBody* rootA = in.m_bodyA->getRoot();
            in.m_contactMgr->removeToi(rootA, rootB, owner, output.m_toi.m_properties);
        }
        output.m_toi.m_seperatingVelocity = projVel;
        output.m_toi.m_contactPoint.m_position = cp.m_position;
        output.m_toi.m_contactPoint.m_separatingNormal = cp.m_separatingNormal;
        output.m_toi.m_properties = props;
        output.m_toi.m_time = toi;
        output.m_toi.m_gskCache = cacheOut;
    }
    }
exit:
    if (motion.m_points) {
        hkDeallocateStack(motion.m_points);
    }
    if (gsk.m_14) gsk.exportCache(&gskCache);
}
