// STATUS: 17.9% stock agent identified and typed; integer code, calls and branches agree with the original; left: x87 spill forms, stack slots
// FLAGS: /O2 /Gy /GS-
// NAME: hkPredGskCylinderAgent3::process
// DOES: [Physics] Collides a cylinder with a convex shape, swapping a cylinder that lies on its side for a capsule so that it rolls smoothly.
// NOTE: the original looks built with VS2005 RTM: float values kept in 8-byte spill slots and `fmul st(n),st`, which SP1 only gives for
// doubles. SP1_SPILL_FORMS 1 (used for the score) writes those values as doubles. TRY FIRST where RTM is installed: `COMPILER: RTM` with
// SP1_SPILL_FORMS 0, the stock Havok form. That combination has not been compiled with RTM yet.
// NOTE: `if (0) ExtUse(&lo);` emits no code, it only keeps the timer stamp in memory.
#define SP1_SPILL_FORMS 1
#include <math.h>
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_hkMonitorStreamTls;                                 // 0x195b8f8
extern unsigned long g_hkThreadMemoryTls;                                  // 0x195b754
inline void* __cdecl operator new(unsigned int, void* p) { return p; }
inline void __cdecl operator delete(void*, void*) {}
typedef float hkReal;
typedef unsigned char hkUchar;
typedef unsigned short hkUint16;

struct TimerEntry { const char* name; unsigned int time; unsigned int pad; };
struct TimerBuf { int pad0; TimerEntry* cur; int pad8; TimerEntry* end; };
void ExtUse(void*);
static __forceinline void timerPush(const char* name) {
  TimerBuf* tb = (TimerBuf*)TlsGetValue(g_hkMonitorStreamTls);
  TimerEntry* e = tb->cur;
  if (e < tb->end) {
    unsigned int lo; if (0) ExtUse(&lo);
    e->name = name;
    _ReadWriteBarrier();
    lo = (unsigned int)__rdtsc();
    _ReadWriteBarrier();
    e->time = lo;
    tb->cur = e + 1;
  }
}

#if SP1_SPILL_FORMS
typedef double RadiusScale;
#else
typedef hkReal RadiusScale;
#endif

namespace hkMath {
  __forceinline hkReal sqrt(hkReal r) { return (hkReal)::sqrt(r); }
  __forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / hkMath::sqrt(r); }
  __forceinline hkReal fabs(hkReal r) { return ::fabsf(r); }
  template <class T> __forceinline T min2(T x, T y) { return x < y ? x : y; }
}

struct hkMatrix3;
struct hkTransform;
struct hkRotation;
__declspec(align(16)) struct hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkVector4() {}
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  inline hkReal& operator()(int i) { return (&x)[i]; }
  inline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void _setTransformedPos(const hkTransform& t, const hkVector4& v);
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  __forceinline void mul4(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
  __forceinline hkReal dot3(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
  __forceinline hkReal lengthInverse3() const { hkReal l2 = (x * x) + (y * y) + (z * z); return l2 ? hkMath::sqrtInverse(l2) : 0; }
#if SP1_SPILL_FORMS
  __forceinline void normalize3() { const double dx = x, dy = y, dz = z; hkReal l2 = (hkReal)((dx * dx) + (dy * dy) + (dz * dz)); hkReal s = l2 ? hkMath::sqrtInverse(l2) : 0; x = (hkReal)(dx * s); y = (hkReal)(dy * s); z = (hkReal)(dz * s); w = w * s; }
#else
  __forceinline void normalize3() { this->mul4(this->lengthInverse3()); }
#endif
  void setRotatedDir(const hkRotation& r, const hkVector4& v);             // 0xb3c0c0
};
struct hkMatrix3 {
  hkVector4 m_col0, m_col1, m_col2;
  __forceinline hkMatrix3() {}
  __forceinline hkMatrix3(const hkMatrix3& other) { m_col0 = other.m_col0; m_col1 = other.m_col1; m_col2 = other.m_col2; }
  inline hkVector4& getColumn(int i) { return (&m_col0)[i]; }
  inline const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }
};
struct hkRotation : public hkMatrix3 { __forceinline hkRotation() {} };
struct hkTransform {
  hkRotation m_rotation;
  hkVector4 m_translation;
  __forceinline hkTransform() {}
  __forceinline hkTransform(const hkTransform& t) {
    const hkVector4 r0 = t.m_rotation.getColumn(0);
    const hkVector4 r1 = t.m_rotation.getColumn(1);
    const hkVector4 r2 = t.m_rotation.getColumn(2);
    const hkVector4 r3 = t.m_rotation.getColumn(3);
    m_rotation.getColumn(0) = r0;
    m_rotation.getColumn(1) = r1;
    m_rotation.getColumn(2) = r2;
    m_translation = r3;
  }
  inline const hkRotation& getRotation() const { return m_rotation; }
  inline const hkVector4& getColumn(int i) const { return (&m_rotation.m_col0)[i]; }
  inline const hkReal& operator()(int r, int c) const { return getColumn(c)(r); }
};
__forceinline void hkVector4::_setTransformedPos(const hkTransform& t, const hkVector4& v) {
  hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2);
  hkVector4& d = *this;
  d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2 + t(0,3);
  d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2 + t(1,3);
  d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2 + t(2,3);
  d(3) = 0;
}
namespace hkVector4Util {
  __forceinline void transformPoints(const hkTransform& t, const hkVector4* vectorsIn, int numVectors, hkVector4* vectorsOut)
  {
    hkTransform unaliased = t;
#if SP1_SPILL_FORMS
    int i = numVectors - 1;
    const double m01 = unaliased(0,1);
    const double m00 = unaliased(0,0);
    const double m02 = unaliased(0,2);
    const double m03 = unaliased(0,3);
    const double m11 = unaliased(1,1);
    const double m10 = unaliased(1,0);
    const double m12 = unaliased(1,2);
    const double m13 = unaliased(1,3);
    const double m20 = unaliased(2,0);
    const double m21 = unaliased(2,1);
    const double m22 = unaliased(2,2);
    const double m23 = unaliased(2,3);
    do
    {
      hkReal v0 = vectorsIn[i](0); hkReal v1 = vectorsIn[i](1); hkReal v2 = vectorsIn[i](2);
      hkVector4& d = vectorsOut[i];
      d(0) = (hkReal)(m00*v0 + m01*v1 + m02*v2 + m03);
      d(1) = (hkReal)(m10*v0 + m11*v1 + m12*v2 + m13);
      d(2) = (hkReal)(m20*v0 + m21*v1 + m22*v2 + m23);
      d(3) = 0;
    } while (--i >= 0);
#else
    int i = numVectors - 1;
    do
    {
      vectorsOut[i]._setTransformedPos(unaliased, vectorsIn[i]);
    } while (--i >= 0);
#endif
  }
}

struct hkThreadMemory {
  void* allocateChunk(int nbytes, int cls);                                // 0xa49c70
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
typedef hkUint16 hkpVertexId;
struct hkReferencedObject {
  virtual ~hkReferencedObject();
  hkUint16 m_memSizeAndFlags;
  mutable short m_referenceCount;
  __forceinline void* operator new(unsigned int n) {
    hkReferencedObject* b = (hkReferencedObject*)hkThreadMemory::getInstance().allocateChunk(n, 0x25);
    b->m_memSizeAndFlags = (hkUint16)n;
    return b;
  }
  void operator delete(void*, unsigned int);
  __forceinline void removeReference() const {
    if (m_memSizeAndFlags != 0) {
      --m_referenceCount;
      if (m_referenceCount == 0) delete this;
    }
  }
};
struct hkpShape : hkReferencedObject {
  virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
  virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void va(); virtual void vb();
  virtual void convertVertexIdsToVertices(const hkpVertexId* ids, int numIds, hkVector4* verticesOut) const; // 0x30
  int m_userData;
  int m_type;
};
struct hkpConvexShape : hkpShape {
  hkReal m_radius;                                                         // 0x10
  __forceinline hkReal getRadius() const { return m_radius; }
};
struct hkpCylinderShape : hkpConvexShape {
  hkReal m_cylRadius;                                                      // 0x14
  hkReal m_cylBaseRadiusFactor;
  hkVector4 m_vertexA;                                                     // 0x20
  hkVector4 m_vertexB;                                                     // 0x30
  hkReal getCylinderRadius() const;                                        // 0xa655c0
  __forceinline const hkVector4* getVertices() const { return &m_vertexA; }
  __forceinline const hkVector4& getVertex(int i) const { return getVertices()[i]; }
};
struct hkpCapsuleShape : hkpConvexShape {
  hkVector4 m_vertexA;
  hkVector4 m_vertexB;
  hkpCapsuleShape(const hkVector4& a, const hkVector4& b, hkReal radius);  // 0xa52b50
};
struct hkpCollidable;
struct hkpCdBody {
  const hkpShape* m_shape;
  unsigned m_shapeKey;
  const void* m_motion;
  const hkpCdBody* m_parent;
  __forceinline hkpCdBody() {}
  __forceinline explicit hkpCdBody(const hkpCdBody* parent) { const void* m = parent->m_motion; m_parent = parent; m_motion = m; }
  __forceinline const hkpShape* getShape() const { return m_shape; }
  __forceinline unsigned getShapeKey() const { return m_shapeKey; }
  __forceinline const hkpCdBody* getParent() const { return m_parent; }
  __forceinline const hkTransform& getTransform() const { return *static_cast<const hkTransform*>(m_motion); }
  __forceinline void setShape(const hkpShape* shape, unsigned key) { m_shapeKey = key; m_shape = shape; }
  __forceinline const hkpCollidable* getRootCollidable() const {
    const hkpCdBody* body = this;
    while (body->m_parent) body = body->m_parent;
    return reinterpret_cast<const hkpCollidable*>(body);
  }
};
struct hkpCollidable : hkpCdBody {
  int m_10[4];
  hkReal m_allowedPenetrationDepth;                                        // 0x20
};
struct hkpCollisionQualityInfo {
  hkReal m_keepContact, m_create4dContact, m_createContact, m_manifoldTimDistance;
  bool m_useContinuousPhysics;                                             // 0x10
  hkReal m_minSeparation, m_minExtraSeparation, m_minSafeDeltaTime, m_minAbsoluteSafeDeltaTime;
  hkReal m_toiSeparation, m_toiExtraSeparation;                            // 0x24, 0x28
};
struct hkpProcessCollisionInput {
  int m_0;
  hkReal m_tolerance;                                                      // 0x04
  int m_8[10];
  hkpCollisionQualityInfo* m_collisionQualityInfo;                         // 0x30
  __forceinline hkReal getTolerance() const { return m_tolerance; }
};
struct hkpContactMgr;
struct hkpConstraintOwner;
struct hkpAgent3Input {
  const hkpCdBody* m_bodyA;
  const hkpCdBody* m_bodyB;
  const hkpProcessCollisionInput* m_input;
  hkpContactMgr* m_contactMgr;
  hkTransform m_aTb;
};
struct hkpAgent3ProcessInput : hkpAgent3Input {
  hkReal m_distAtT1;                                                       // 0x50
};
struct hkpGskAgentEntry {
  hkUchar m_streamCommand, m_agentType, m_numContactPoints, m_size;
  hkUchar m_gskFlags;                                                      // 0x04
};
struct hkpProcessCdPoint { int m_0[12]; };
struct hkpProcessCollisionOutput {
  struct PotentialInfo { void* m_firstFreePotentialContact; hkpProcessCdPoint** m_firstFreeRepresentativeContact; };
  hkpProcessCdPoint* m_firstFreeContactPoint;
  hkpConstraintOwner* m_constraintOwner;
  int m_8[0xc16];
  PotentialInfo* m_potentialContacts;                                      // 0x3060
};
struct hkpGskCache {
  hkpVertexId m_vertices[4];
  hkUchar m_dimA, m_dimB, m_maxDims, m_pad;
};
struct hkpGskManifold {
  struct ContactPoint { hkUchar m_dimA, m_dimB; hkUint16 m_id; unsigned m_allVerts; };
  hkUchar m_numVertsA, m_numVertsB, m_numContactPoints, m_pad;
  ContactPoint m_contactPoints[4];
  __forceinline void init() { *((unsigned*)this) = 0; }
  __forceinline hkpVertexId* getVertexIds() { return (hkpVertexId*)(&m_contactPoints[m_numContactPoints]); }
  __forceinline int getTotalSizeInBytes() const {
    return 4 + m_numContactPoints * sizeof(ContactPoint) + (m_numVertsA + m_numVertsB) * sizeof(hkpVertexId);
  }
};
struct hkpGskManifoldWork {
  hkVector4 m_vertices[16];
  hkVector4 m_separatingNormal;
  hkReal m_radiusA, m_radiusB, m_keepContact, m_radiusSumSqrd;
};

enum { GSK_FLAGS_SHAPE_A_IS_CYLINDER = 1, GSK_FLAGS_SHAPE_B_IS_CYLINDER = 2,
       GSK_FLAGS_REPLACE_SHAPE_A_WITH_CAPSULE = 4, GSK_FLAGS_REPLACE_SHAPE_B_WITH_CAPSULE = 8 };
static __forceinline int getGskFlag(const hkpGskAgentEntry* entry, int mask) { return entry->m_gskFlags & mask; }
static __forceinline void setGskFlagToTrue(hkpGskAgentEntry* entry, int mask) { entry->m_gskFlags |= mask; }
static __forceinline void setGskFlagToFalse(hkpGskAgentEntry* entry, int mask) { entry->m_gskFlags &= ~mask; }

void hkPredGskAgent3_sepNormal(const hkpAgent3Input& input, hkpGskCache* cache, hkVector4& separatingNormalOut);              // 0xaf4450
void hkGskManifold_cleanup(hkpGskManifold& manifold, hkpContactMgr* mgr, hkpConstraintOwner& owner);                          // 0xb0d1b0
void hkGskManifold_verifyAndGetPoints(hkpGskManifold& manifold, const hkpGskManifoldWork& work, int firstFreeIndex,
                                      hkpProcessCollisionOutput& result, hkpContactMgr* mgr);                                 // 0xb0eb80
void hk4dGskCollideCalcToi(const hkpAgent3ProcessInput& input, hkReal allowedPenetration, hkReal minSeparation, hkReal toiSeparation,
                           hkpGskCache& cache, hkVector4& separatingNormal, hkpProcessCollisionOutput& result);               // 0xb13700
void hkGskAgentUtil_calcContactManifold(const hkpAgent3ProcessInput& input, hkpGskAgentEntry* entry, void* agentData, hkpGskCache& gskCache,
                                        hkpGskManifold& manifold, hkVector4& separatingNormal, hkpProcessCollisionOutput& result); // 0xb16ee0

static __forceinline void hkGskManifold_init(hkpGskManifold& manifold, const hkVector4& separatingNormal,
    const hkpCdBody& bodyA, const hkpCdBody& bodyB, hkReal keepContact, hkpGskManifoldWork& work)
{
  work.m_keepContact = keepContact;
  const hkpConvexShape* shapeA = static_cast<const hkpConvexShape*>(bodyA.getShape());
  const hkpConvexShape* shapeB = static_cast<const hkpConvexShape*>(bodyB.getShape());
  work.m_radiusA = shapeA->getRadius();
  work.m_radiusB = shapeB->getRadius();
  hkReal radiusSum = work.m_radiusA + work.m_keepContact + work.m_radiusB;
  work.m_radiusSumSqrd = radiusSum * radiusSum;
  work.m_separatingNormal = separatingNormal;
  if (manifold.m_numContactPoints)
  {
    hkpVertexId* ids = manifold.getVertexIds();
    shapeA->convertVertexIdsToVertices(ids, manifold.m_numVertsA, work.m_vertices);
    hkVector4Util::transformPoints(bodyA.getTransform(), work.m_vertices, manifold.m_numVertsA, work.m_vertices);
    hkVector4* vertsB = work.m_vertices + manifold.m_numVertsA;
    shapeB->convertVertexIdsToVertices(ids + manifold.m_numVertsA, manifold.m_numVertsB, vertsB);
    hkVector4Util::transformPoints(bodyB.getTransform(), vertsB, manifold.m_numVertsB, vertsB);
  }
}

static __forceinline void replaceCylindersWithCapsules(int* replace, const hkpCdBody** oldBodies, const hkpCdBody*** bodies, hkpCdBody* newBodies)
{
  for (int i = 0; i < 2; i++)
  {
    if (replace[i])
    {
      const hkpCylinderShape* cyl = static_cast<const hkpCylinderShape*>((*bodies[i])->getShape());
      hkpCapsuleShape* capsule = new hkpCapsuleShape(cyl->getVertex(0), cyl->getVertex(1), cyl->getRadius() + cyl->getCylinderRadius() + 0.002f);
      hkpCdBody& nb = newBodies[i]; new (&nb) hkpCdBody(*bodies[i]);
      nb.setShape(capsule, nb.m_parent->m_shapeKey);
      oldBodies[i] = *bodies[i];
      *bodies[i] = &nb;
    }
    else
    {
      oldBodies[i] = 0;
    }
  }
}

// FUNCTION: 00af3680
void* hkPredGskCylinderAgent3_process(const hkpAgent3ProcessInput& input, hkpGskAgentEntry* entry, void* agentData, hkVector4* separatingNormal, hkpProcessCollisionOutput& result)
{
  timerPush("TtPredGskf3");
  hkpGskCache* gskCache = reinterpret_cast<hkpGskCache*>(agentData);
  hkpGskManifold& manifold = *reinterpret_cast<hkpGskManifold*>(gskCache + 1);

  const hkReal distAtT1 = input.m_distAtT1;
  const hkpCdBody** bodies[2] = { const_cast<const hkpCdBody**>(&input.m_bodyA), const_cast<const hkpCdBody**>(&input.m_bodyB) };
  int isCylinder[2] = { getGskFlag(entry, GSK_FLAGS_SHAPE_A_IS_CYLINDER), getGskFlag(entry, GSK_FLAGS_SHAPE_B_IS_CYLINDER) };
  int replace[2] = { getGskFlag(entry, GSK_FLAGS_REPLACE_SHAPE_A_WITH_CAPSULE), getGskFlag(entry, GSK_FLAGS_REPLACE_SHAPE_B_WITH_CAPSULE) };
  const hkpCdBody* oldBodies[2] = { 0, 0 };
  hkpCdBody newBodies[2];

  hkVector4 sepNormal;
  hkPredGskAgent3_sepNormal(input, gskCache, sepNormal);

  for (int i = 0; i < 2; i++)
  {
    if (isCylinder[i])
    {
      const hkpCylinderShape* cyl = static_cast<const hkpCylinderShape*>((*bodies[i])->getShape());
      hkVector4 axis;
      axis.setSub4(cyl->getVertex(1), cyl->getVertex(0));
      axis.normalize3();
      axis.setRotatedDir((*bodies[i])->getTransform().getRotation(), axis);
      const hkReal u = hkMath::fabs(sepNormal.dot3(axis));
      if (replace[i])
      {
        if (u > 0.17f)
        {
          replace[i] = 0;
          setGskFlagToFalse(entry, GSK_FLAGS_REPLACE_SHAPE_A_WITH_CAPSULE << i);
          hkGskManifold_cleanup(manifold, input.m_contactMgr, *result.m_constraintOwner);
          entry->m_numContactPoints = manifold.m_numContactPoints;
          manifold.init();
        }
      }
      else
      {
        if (u < 0.085f)
        {
          replace[i] = 1;
          setGskFlagToTrue(entry, GSK_FLAGS_REPLACE_SHAPE_A_WITH_CAPSULE << i);
          hkGskManifold_cleanup(manifold, input.m_contactMgr, *result.m_constraintOwner);
          entry->m_numContactPoints = manifold.m_numContactPoints;
          manifold.init();
        }
      }
    }
  }

  {
    const hkpCollisionQualityInfo& si = *input.m_input->m_collisionQualityInfo;
    if (si.m_useContinuousPhysics)
    {
      const hkReal radA = input.m_bodyA->getRootCollidable()->m_allowedPenetrationDepth;
      const hkReal radB = input.m_bodyB->getRootCollidable()->m_allowedPenetrationDepth;
      hkReal minRadius = hkMath::min2(radA, radB);
      const hkReal dist = separatingNormal->w; const RadiusScale rs = minRadius;
      hkReal minSep = hkMath::min2((hkReal)(si.m_minSeparation * rs), (hkReal)(si.m_minExtraSeparation * rs + dist));
      if (!(minSep <= distAtT1))
      {
        hkReal toiSep = hkMath::min2((hkReal)(si.m_toiSeparation * rs), (hkReal)(si.m_toiExtraSeparation * rs + dist));
        hk4dGskCollideCalcToi(input, minRadius, minSep, toiSep, *gskCache, *separatingNormal, result);
        goto CALC_MANIFOLD;
      }
    }

    if (distAtT1 > si.m_manifoldTimDistance)
    {
      separatingNormal->w = distAtT1;
      if (manifold.m_numContactPoints)
      {
        replaceCylindersWithCapsules(replace, oldBodies, bodies, newBodies);
        hkpGskManifoldWork work;
        hkGskManifold_init(manifold, *separatingNormal, *input.m_bodyA, *input.m_bodyB, input.m_input->getTolerance(), work);
        hkGskManifold_verifyAndGetPoints(manifold, work, 0, result, input.m_contactMgr);
        if (manifold.m_numContactPoints)
        {
          hkpProcessCollisionOutput::PotentialInfo* info = result.m_potentialContacts;
          if (info)
          {
            *info->m_firstFreeRepresentativeContact = result.m_firstFreeContactPoint - manifold.m_numContactPoints;
            info->m_firstFreeRepresentativeContact++;
          }
        }
      }
      goto END;
    }
  }
CALC_MANIFOLD:
  {
    replaceCylindersWithCapsules(replace, oldBodies, bodies, newBodies);
    hkpGskCache adjustedCache;
    hkpGskCache* cache = gskCache;
    if (replace[0] || replace[1])
    {
      cache = &adjustedCache;
      adjustedCache = *gskCache;
      if (replace[0])
      {
        adjustedCache.m_vertices[0] = (hkUint16)((1 - ((adjustedCache.m_vertices[0] >> 7) & 1)) * sizeof(hkVector4));
        if (adjustedCache.m_dimA > 1)
        {
          adjustedCache.m_vertices[0] = sizeof(hkVector4);
          adjustedCache.m_vertices[1] = 0;
          if (adjustedCache.m_dimA == 3)
          {
            adjustedCache.m_dimA = 2;
            adjustedCache.m_vertices[2] = adjustedCache.m_vertices[3];
          }
        }
      }
      if (replace[1])
      {
        adjustedCache.m_vertices[adjustedCache.m_dimA] = (hkUint16)((1 - ((adjustedCache.m_vertices[adjustedCache.m_dimA] >> 7) & 1)) * sizeof(hkVector4));
        if (adjustedCache.m_dimB > 1)
        {
          adjustedCache.m_vertices[adjustedCache.m_dimA] = sizeof(hkVector4);
          adjustedCache.m_vertices[adjustedCache.m_dimA + 1] = 0;
          if (adjustedCache.m_dimB == 3) adjustedCache.m_dimB = 2;
        }
      }
    }
    hkGskAgentUtil_calcContactManifold(input, entry, agentData, *cache, manifold, *separatingNormal, result);
    *separatingNormal = sepNormal;
  }
END:
  for (int j = 0; j < 2; j++)
  {
    if (oldBodies[j])
    {
      (*bodies[j])->getShape()->removeReference();
      *bodies[j] = oldBodies[j];
    }
  }
  entry->m_numContactPoints = manifold.m_numContactPoints;
  timerPush("Et");
  return (char*)agentData + ((sizeof(hkpGskCache) + manifold.getTotalSizeInBytes() + 15) & ~15);
}
