// STATUS: PARTIAL (98.0%, 7 wrong rows, exact length, stack slots exact; before 98.2%, 25 rows); no filler. Left: the last commit uses eax instead of edx for result, and the replace arm keeps cpArray in ecx instead of reading it again.
// DOES: [Physics] Runs the GSK closest point test of two convex shapes and updates their contact manifold: keeps, adds or removes contact points and writes them to the output.
// FLAGS: /O2 /Gy
typedef float hkReal;
typedef unsigned char hkUchar;
typedef unsigned short hkUint16;
typedef hkUint16 hkpVertexId;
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
    int i = numVectors - 1;
    do
    {
      vectorsOut[i]._setTransformedPos(unaliased, vectorsIn[i]);
    } while (--i >= 0);
  }
}

// a value that takes a full line on the SPU
template <class V> struct hkPadSpu {
  V m_storage;
  __forceinline void operator=(V v) { m_storage = v; }
  __forceinline operator V() const { return m_storage; }
  __forceinline V operator->() const { return m_storage; }
  __forceinline V val() const { return m_storage; }
};
struct hkpConvexShape;
struct hkpShape {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
  virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void va(); virtual void vb();
  virtual void convertVertexIdsToVertices(const hkpVertexId* ids, int numIds, hkVector4* verticesOut) const; // 0x30
  virtual int weldContactPoint(hkpVertexId* featurePoints, hkUchar& numFeaturePoints, hkVector4& contactPointWs, const hkTransform* thisObjTransform,
                               const hkpConvexShape* collidingShape, const hkTransform* collidingTransform, hkVector4& separatingNormalInOut) const; // 0x34
  int m_memSizeAndRefCount;
  int m_userData;
  int m_type;                                                              // 0x0c
};
struct hkpConvexShape : hkpShape {
  hkReal m_radius;                                                         // 0x10
  __forceinline hkReal getRadius() const { return m_radius; }
};
struct hkpCdBody {
  const hkpShape* m_shape;
  unsigned m_shapeKey;
  const void* m_motion;
  const hkpCdBody* m_parent;
  __forceinline const hkpShape* getShape() const { return m_shape; }
  __forceinline const hkTransform& getTransform() const { return *static_cast<const hkTransform*>(m_motion); }
};
struct hkpCollisionQualityInfo { hkReal m_keepContact, m_create4dContact, m_createContact, m_manifoldTimDistance; };
struct hkpProcessCollisionInput {
  int m_0;
  hkReal m_tolerance;                                                      // 0x04
  int m_8[10];
  hkpCollisionQualityInfo* m_collisionQualityInfo;                         // 0x30
  __forceinline hkReal getTolerance() const { return m_tolerance; }
};
struct hkpGskCache { hkpVertexId m_vertices[4]; hkUchar m_dimA, m_dimB, m_maxDimA, m_maxDimB; };
struct hkpConstraintOwner;
struct hkpAgentEntry { hkUchar m_streamCommand, m_agentType, m_numContactPoints, m_size, m_gskFlags, m_flag5; };
struct __declspec(align(16)) hkpProcessCdPoint { hkVector4 m_position; hkVector4 m_separatingNormal; int m_contactPointId; };
struct hkpProcessCollisionOutput {
  struct ContactRef { hkpProcessCdPoint* m_contactPoint; hkpAgentEntry* m_agentEntry; void* m_agentData; };
  struct PotentialInfo { ContactRef* m_firstFreePotentialContact; hkpProcessCdPoint** m_firstFreeRepresentativeContact; };
  hkpProcessCdPoint* m_firstFreeContactPoint;
  __forceinline hkpProcessCdPoint* reserveContactPoints(int n = 1) { return m_firstFreeContactPoint; }
  __forceinline void commitContactPoints(int n = 1) { m_firstFreeContactPoint = m_firstFreeContactPoint + n; }
  __forceinline void abortContactPoints(int n = 1) { m_firstFreeContactPoint = m_firstFreeContactPoint - n; }
  hkpConstraintOwner* m_constraintOwner;
  int m_8[0xc16];
  hkPadSpu<PotentialInfo*>  m_potentialContacts;                                      // 0x3060
};
struct hkpContactMgr {
  virtual void v0(); virtual void v1();
  virtual hkUint16 addContactPoint(const hkpCdBody& a, const hkpCdBody& b, const hkpProcessCollisionInput& input, hkpProcessCollisionOutput& output,
                                   const hkpGskCache* cache, hkpProcessCdPoint& cp);
  virtual int reserveContactPoints(int numPoints);
};
struct hkpAgent3ProcessInput {
  const hkpCdBody* m_bodyA;
  const hkpCdBody* m_bodyB;
  const hkpProcessCollisionInput* m_input;
  hkpContactMgr* m_contactMgr;
  hkTransform m_aTb;
  const hkpCdBody& bodyA() const { return *m_bodyA; }
  const hkpCdBody& bodyB() const { return *m_bodyB; }
  hkpContactMgr* contactMgr() const { return m_contactMgr; }
};
struct hkpGskManifold {
  struct ContactPoint { hkUchar m_dimA, m_dimB; hkUint16 m_id; unsigned m_allVerts; };
  hkUchar m_numVertsA, m_numVertsB, m_numContactPoints, m_pad;
  ContactPoint m_contactPoints[4];
  __forceinline hkpVertexId* getVertexIds() const { return (hkpVertexId*)(&m_contactPoints[m_numContactPoints]); }
};
struct hkpGskManifoldWork {
  hkVector4 m_vertices[16];
  hkVector4 m_separatingNormal;
  hkReal m_radiusA, m_radiusB, m_keepContact, m_radiusSumSqrd;
};
struct GskInput {
  const hkTransform* m_aTb;
  const hkTransform* m_transformA;
  const hkpShape* m_shapeA;
  const hkpShape* m_shapeB;
  hkReal m_tolerance;
};
enum hkGskManifoldAddStatus { ADD_POINT_INDEX0, ADD_POINT_INDEX1, ADD_POINT_INDEX2, ADD_POINT_INDEX3, ADD_CREATE_NEW_ID, ADD_REJECT, ADD_REPLACE };

int hkGsk_getClosestPoint(const GskInput& in, hkpGskCache& cache, hkVector4& normalOut, hkVector4& pointOut);                 // 0xb0b220
void hkGskManifold_cleanup(hkpGskManifold& manifold, hkpContactMgr* mgr, hkpConstraintOwner& owner);                          // 0xb0d1b0
bool hkGskManifold_doesPointExistAndResort(hkpGskManifold& manifold, const hkpGskCache& cache);                               // 0xb0d030
void hkGskManifold_removePoint(hkpGskManifold& manifold, int index);                                                          // 0xb0eb20
void hkGskManifold_verifyAndGetPoints(hkpGskManifold& manifold, const hkpGskManifoldWork& work, int firstFreeIndex,
                                      hkpProcessCollisionOutput& result, hkpContactMgr* mgr);                                 // 0xb0eb80
int hkGskManifold_addPoint(hkpGskManifold& manifold, const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkpProcessCollisionInput& input,
                           hkpProcessCollisionOutput& output, const hkpGskCache& cache, hkpProcessCdPoint* newPoint,
                           hkpProcessCdPoint* cpArray, hkpContactMgr* mgr, int replaceMode);                                  // 0xb10f50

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

// FUNCTION: 00b16ee0
// hkGskAgentUtil_calcContactManifold
void hkGskAgentUtil_calcContactManifold(const hkpAgent3ProcessInput& input, hkpAgentEntry* entry, void* agentData, hkpGskCache& gskCache,
                                        hkpGskManifold& manifold, hkVector4& separatingNormal, hkpProcessCollisionOutput& result)
{
  GskInput in;
  in.m_shapeA = input.bodyA().getShape();
  in.m_shapeB = input.bodyB().getShape();
  in.m_aTb = &input.m_aTb;
  in.m_transformA = &input.bodyA().getTransform();
  in.m_tolerance = input.m_input->getTolerance();
  entry->m_flag5 = 0;

  hkVector4 point;
  if (hkGsk_getClosestPoint(in, gskCache, separatingNormal, point) == 1)
  {
    if (manifold.m_numContactPoints)
      hkGskManifold_cleanup(manifold, input.contactMgr(), *result.m_constraintOwner);
    return;
  }

  hkVector4 normal = separatingNormal;
  if (in.m_shapeB->m_type == 5)
  {
    const hkTransform& tA = input.bodyA().getTransform(); const hkTransform& tB = input.bodyB().getTransform(); hkpVertexId* featurePoints = gskCache.m_vertices + gskCache.m_dimA;
    int weld = in.m_shapeB->weldContactPoint(featurePoints, gskCache.m_dimB, point, &tB, static_cast<const hkpConvexShape*>(in.m_shapeA), &tA, normal);
    if (weld == 0)
    {
      hkGskManifold_cleanup(manifold, input.contactMgr(), *result.m_constraintOwner);
      return;
    }
    if (weld == 1)
      entry->m_flag5 = 1;
  }
  int pointExists = hkGskManifold_doesPointExistAndResort(manifold, gskCache); hkpProcessCdPoint* cpArray = result.m_firstFreeContactPoint;
  if (manifold.m_numContactPoints > pointExists)
  {
    hkpGskManifoldWork work;
    hkGskManifold_init(manifold, normal, input.bodyA(), input.bodyB(), input.m_input->getTolerance(), work);
    hkGskManifold_verifyAndGetPoints(manifold, work, pointExists, result, input.contactMgr());
  }

  hkpProcessCdPoint* newPoint = result.m_firstFreeContactPoint;
  newPoint->m_position = point; newPoint->m_separatingNormal = normal;
  if (pointExists != 0)
  {
    newPoint->m_contactPointId = manifold.m_contactPoints[0].m_id;
    result.commitContactPoints(1);
  }
  else
  {
    hkReal createDist; const hkpCollisionQualityInfo& q = *input.m_input->m_collisionQualityInfo;
    if (gskCache.m_dimA + gskCache.m_dimB == 4)
      createDist = q.m_create4dContact;
    else
      createDist = q.m_createContact;
    if (separatingNormal.w < createDist)
    {
      int status = hkGskManifold_addPoint(manifold, input.bodyA(), input.bodyB(), *input.m_input, result, gskCache, newPoint, cpArray, input.contactMgr(), 0);
      if (status == ADD_CREATE_NEW_ID)
      {
        if (newPoint->m_contactPointId != 0xffff)
        {
          result.commitContactPoints(1);
        }
        else
        {
          hkpProcessCdPoint* addedPoint;   // the new point, or the start of the array when it was rejected
          if (result.m_potentialContacts)
          {
            if (input.contactMgr()->reserveContactPoints(1) == 0)
            {
              hkpProcessCollisionOutput::ContactRef* ref = result.m_potentialContacts->m_firstFreePotentialContact;
              result.m_potentialContacts->m_firstFreePotentialContact = ref + 1;
              ref->m_contactPoint = newPoint;
              ref->m_agentEntry = entry;
              ref->m_agentData = agentData;
              result.commitContactPoints(1);
              addedPoint = newPoint;
            }
            else
            {
              goto REJECT;
            }
          }
          else
          {
            const hkpProcessCollisionInput& pin = *input.m_input;
            const hkpCdBody& bodyB = input.bodyB();
            const hkpCdBody& bodyA = input.bodyA();
            int id = input.contactMgr()->addContactPoint(bodyA, bodyB, pin, result, &gskCache, *newPoint);
            newPoint->m_contactPointId = id;
            if (id == 0xffff)
            {
REJECT:
              hkGskManifold_removePoint(manifold, 0);
              addedPoint = cpArray;
            }
            else
            {
              manifold.m_contactPoints[0].m_id = (hkUint16)id;
              result.commitContactPoints(1);
              addedPoint = newPoint;
            }
          }
          newPoint = addedPoint;
        }
      }
      else if (status == ADD_REJECT)
      {
        newPoint = cpArray;
      }
      else
      {
        newPoint = cpArray;
        if (status == ADD_REPLACE)
          result.abortContactPoints(1);
        else
          newPoint = cpArray + status;
      }
    }
  }

  if (result.m_potentialContacts && newPoint < result.m_firstFreeContactPoint) { *result.m_potentialContacts->m_firstFreeRepresentativeContact = newPoint; result.m_potentialContacts->m_firstFreeRepresentativeContact++; }
}
