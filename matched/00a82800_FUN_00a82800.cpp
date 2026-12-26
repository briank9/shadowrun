// STATUS: MATCH (verbatim Havok transformPoints + vu_hdr2 class shapes: hkVector4 operator= w/o copy ctor, Havok hkTransform/hkMatrix3 copy ctors; m_masterNormal = masterNormal)
// FLAGS: /O2 /Gy
// DOES: [Physics] Gets the corner points of all stored contact points of two convex shapes and brings them to world space.
// NAME: hkGskManifoldWork_init
// hkGskManifold_init: copy radii / master normal into the work struct, then fetch and transform the
// cached vertices of both bodies into world space.
typedef float hkReal;
typedef unsigned short hkpVertexId;

struct hkMatrix3;
struct hkTransform;
__declspec(align(16)) struct hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkVector4() {}
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  inline hkReal& operator()(int i) { return (&x)[i]; }
  inline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void _setRotatedInverseDir(const hkMatrix3& r, const hkVector4& v);
  __forceinline void _setMul3(const hkMatrix3& r, const hkVector4& v);
  __forceinline void _setTransformedPos(const hkTransform& t, const hkVector4& v);
  __forceinline void _setMul4xyz1(const hkTransform& t, const hkVector4& v);
};
struct hkMatrix3 {
  hkVector4 m_col0, m_col1, m_col2;
  __forceinline hkMatrix3() {}
  __forceinline hkMatrix3(const hkMatrix3& other) { m_col0 = other.m_col0; m_col1 = other.m_col1; m_col2 = other.m_col2; }
  inline hkVector4& getColumn(int i) { return (&m_col0)[i]; }
  inline const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }
  inline hkReal& operator()(int r, int c) { return getColumn(c)(r); }
  inline const hkReal& operator()(int r, int c) const { return getColumn(c)(r); }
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
  inline hkVector4& getColumn(int i) { return (&m_rotation.m_col0)[i]; }
  inline const hkVector4& getColumn(int i) const { return (&m_rotation.m_col0)[i]; }
  inline hkReal& operator()(int r, int c) { return getColumn(c)(r); }
  inline const hkReal& operator()(int r, int c) const { return getColumn(c)(r); }
};
__forceinline void hkVector4::_setRotatedInverseDir(const hkMatrix3& r, const hkVector4& v) {
  hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2);
  hkVector4& t = *this;
  t(0) = r(0,0)*v0 + r(1,0)*v1 + r(2,0)*v2;
  t(1) = r(0,1)*v0 + r(1,1)*v1 + r(2,1)*v2;
  t(2) = r(0,2)*v0 + r(1,2)*v1 + r(2,2)*v2;
  t(3) = 0;
}
__forceinline void hkVector4::_setMul3(const hkMatrix3& r, const hkVector4& v) {
  hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2);
  hkVector4& t = *this;
  t(0) = r(0,0)*v0 + r(0,1)*v1 + r(0,2)*v2;
  t(1) = r(1,0)*v0 + r(1,1)*v1 + r(1,2)*v2;
  t(2) = r(2,0)*v0 + r(2,1)*v1 + r(2,2)*v2;
  t(3) = 0;
}
__forceinline void hkVector4::_setTransformedPos(const hkTransform& t, const hkVector4& v) {
  hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2);
  hkVector4& d = *this;
  d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2 + t(0,3);
  d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2 + t(1,3);
  d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2 + t(2,3);
  d(3) = 0;
}
__forceinline void hkVector4::_setMul4xyz1(const hkTransform& t, const hkVector4& v) {
  hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2);
  hkVector4& d = *this;
  d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2 + t(0,3);
  d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2 + t(1,3);
  d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2 + t(2,3);
  d(3) = t(3,0)*v0 + t(3,1)*v1 + t(3,2)*v2 + t(3,3);
}
__forceinline void transformPoints(const hkTransform& t, const hkVector4* vectorsIn, int numVectors, hkVector4* vectorsOut)
{
  hkTransform unaliased = t;
  int i = numVectors - 1;
  do
  {
    vectorsOut[i]._setTransformedPos(unaliased, vectorsIn[i]);
  } while (--i >= 0);
}
struct hkVector4Util {
  static void transformPoints(const hkTransform& t, const hkVector4* vectorsIn, int numVectors, hkVector4* vectorsOut);
  static void mul4xyz1Points(const hkTransform& t, const hkVector4* vectorsIn, int numVectors, hkVector4* vectorsOut);
  static void rotatePoints(const hkMatrix3& t, const hkVector4* vectorsIn, int numVectors, hkVector4* vectorsOut);
  static void rotateInversePoints(const hkRotation& t, const hkVector4* vectorsIn, int numVectors, hkVector4* vectorsOut);
};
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
  work.m_masterNormal = masterNormal;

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
