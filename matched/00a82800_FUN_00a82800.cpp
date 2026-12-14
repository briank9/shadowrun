// STATUS: 36.5% hkGskManifold_init; x87 loop enregisters tr.y/tr.z instead of col0.y/col0.z (fld+fmulp vs fmul mem), rest shifts
// FLAGS: /O2 /Gy
// hkGskManifold_init: copy radii / master normal into the work struct, then fetch and transform the
// cached vertices of both bodies into world space.
typedef float hkReal;
typedef unsigned short hkpVertexId;

struct hkTransform;
struct __declspec(align(16)) hkVector4 {
  hkReal v[4];
  hkReal& operator()(int i) { return v[i]; }
  const hkReal& operator()(int i) const { return v[i]; }
  __forceinline void setTransformedPos(const hkTransform& t, const hkVector4& b);
};
struct hkRotation {
  hkVector4 col0, col1, col2;
  const hkReal& operator()(int r, int c) const { return (&col0)[c].v[r]; }
  __forceinline hkRotation& operator=(const hkRotation& o) { col0 = o.col0; col1 = o.col1; col2 = o.col2; return *this; }
};
struct hkTransform {
  hkRotation m_rotation;
  hkVector4 m_translation;
  __forceinline hkTransform(const hkTransform& t) { m_rotation = t.m_rotation; m_translation = t.m_translation; }
  const hkRotation& getRotation() const { return m_rotation; }
  const hkVector4& getTranslation() const { return m_translation; }
  const hkReal& operator()(int r, int c) const { return (&m_rotation.col0)[c].v[r]; }
};

__forceinline void hkVector4::setTransformedPos(const hkTransform& t, const hkVector4& b)
{
  const hkReal b0 = b(0);
  const hkReal b1 = b(1);
  const hkReal b2 = b(2);
  v[0] = t(0,0)*b0 + t(0,1)*b1 + t(0,2)*b2 + t(0,3);
  v[1] = t(1,0)*b0 + t(1,1)*b1 + t(1,2)*b2 + t(1,3);
  v[2] = t(2,0)*b0 + t(2,1)*b1 + t(2,2)*b2 + t(2,3);
  v[3] = 0.0f;
}

struct hkpConvexShape {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void convertVertexIdsToVertices(const hkpVertexId* ids, int numIds, hkVector4* verticesOut) const;
  int pad04[3];
  hkReal m_radius;   // +0x10
  hkReal getRadius() const { return m_radius; }
};

struct hkMotionState { hkTransform m_transform; };

struct hkpCdBody {
  const hkpConvexShape* m_shape;
  unsigned m_shapeKey;
  const hkMotionState* m_motion;
  const hkpConvexShape* getShape() const { return m_shape; }
  const hkTransform& getTransform() const { return m_motion->m_transform; }
};

struct hkpGskManifold {
  unsigned char m_numVertsA;
  unsigned char m_numVertsB;
  unsigned char m_numContactPoints;
  unsigned char m_pad;
  struct ContactPoint { int a, b; } m_contactPoints[4];
  const hkpVertexId* getVertexIds() const { return (const hkpVertexId*)&m_contactPoints[m_numContactPoints]; }
};

struct hkpGskManifoldWork {
  hkVector4 m_vertices[16];
  hkVector4 m_masterNormal;   // +0x100
  hkReal m_radiusA;           // +0x110
  hkReal m_radiusB;           // +0x114
  hkReal m_keepContact;       // +0x118
  hkReal m_radiusSumSqrd;     // +0x11c
};

__forceinline void transformPoints(const hkTransform& t, const hkVector4* vectorsIn, int numVectors, hkVector4* vectorsOut)
{
  hkTransform unaliased = t;
  int i = numVectors - 1;
  do
  {
    vectorsOut[i].setTransformedPos(unaliased, vectorsIn[i]);
    i--;
  } while (i >= 0);
}

// FUNCTION: 00a82800
void hkGskManifold_init(const hkpGskManifold& manifold, const hkVector4& masterNormal, const hkpCdBody& cA,
                        const hkpCdBody& cB, hkReal keepContactMaxDist, hkpGskManifoldWork& work)
{
  const hkpConvexShape* sA = cA.getShape();
  const hkpConvexShape* sB = cB.getShape();
  work.m_keepContact = keepContactMaxDist;
  work.m_radiusA = sA->getRadius();
  work.m_radiusB = sB->getRadius();
  hkReal radiusSum = keepContactMaxDist + work.m_radiusA + work.m_radiusB;
  work.m_radiusSumSqrd = radiusSum * radiusSum;
  work.m_masterNormal.v[0] = masterNormal.v[0];
  work.m_masterNormal.v[1] = masterNormal.v[1];
  work.m_masterNormal.v[2] = masterNormal.v[2];
  work.m_masterNormal.v[3] = masterNormal.v[3];

  if (manifold.m_numContactPoints)
  {
    const hkpVertexId* vertexIds = manifold.getVertexIds();
    sA->convertVertexIdsToVertices(vertexIds, manifold.m_numVertsA, work.m_vertices);
    transformPoints(cA.getTransform(), work.m_vertices, manifold.m_numVertsA, work.m_vertices);
    hkVector4* vB = work.m_vertices + manifold.m_numVertsA;
    sB->convertVertexIdsToVertices(vertexIds + manifold.m_numVertsA, manifold.m_numVertsB, vB);
    transformPoints(cB.getTransform(), vB, manifold.m_numVertsB, vB);
  }
}
