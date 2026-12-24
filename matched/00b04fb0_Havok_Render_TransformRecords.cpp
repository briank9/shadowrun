// STATUS: MATCH
// COMPILER: RTM
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Physics] Refreshes the contact points of a box against box manifold and removes the points that moved out of tolerance.
// NOTE: hkpBoxBoxCollisionDetection code, VS2005 RTM; names are ours. checkEdgeContact (00afdda0) must be defined in this file: only then does the compiler know that fpp does not escape. The two slightly different transform and product helpers (setTransformedPos2, setMul4N) only change operand order.
// FUNCTION: 00b04fb0
#include <math.h>
#include <float.h>
#pragma intrinsic(fabs)
typedef float hkReal;
template<class T> __forceinline T J_(T x) { return x ? x : x; }
__forceinline hkReal hkFabs(hkReal r) { return (hkReal)fabs(r); }
struct hkMatrix3; struct hkTransform;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  __forceinline hkReal dot3(const hkVector4& b) const { return x * b.x + y * b.y + z * b.z; }
  __forceinline void setCross(const hkVector4& a, const hkVector4& b) { hkReal nx = a.y * b.z - a.z * b.y; hkReal ny = a.z * b.x - a.x * b.z; hkReal nz = a.x * b.y - a.y * b.x; set(nx, ny, nz, 0.0f); }
  __forceinline hkReal normalizeWithLength3() { hkReal len = sqrtf(x * x + y * y + z * z); hkReal inv = 1.0f / len; setMul4(inv, *this); return len; }
  __forceinline void setTransformedPos2(const hkTransform& t, const hkVector4& v);
  __forceinline void setZero4() { x = y = z = w = 0; }
  __forceinline void setNeg4(const hkVector4& a) { x = -a.x; y = -a.y; z = -a.z; w = -a.w; }
  __forceinline void setMul4N(const hkVector4& a, const hkVector4& b) { const hkVector4* p = &b; x = a.x * p->x; y = a.y * p->y; z = a.z * p->z; w = a.w * p->w; }
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { const hkVector4* p = &b; const hkVector4* q = &a; x = q->x * p->x; y = q->y * p->y; z = q->z * p->z; w = q->w * p->w; }
  __forceinline void setMul4(hkReal rs, const hkVector4& v) { x = v.x * rs; y = v.y * rs; z = v.z * rs; w = v.w * rs; }
  __forceinline void setTransformedPos(const hkTransform& t, double v0, double v1, double v2);
  __forceinline void setTransformedPos(const hkTransform& t, const hkVector4& v);
  __forceinline void setRotatedDir(const hkMatrix3& t, const hkVector4& v);
  __forceinline void setTransformedInversePos(const hkTransform& t, const hkVector4& v);
};
struct hkMatrix3 {
  hkVector4 m_col0, m_col1, m_col2;
  __forceinline const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }
  __forceinline const hkReal& operator()(int r, int c) const { return getColumn(c)(r); }
};
struct hkTransform {
  hkMatrix3 m_rotation;
  hkVector4 m_translation;
  __forceinline const hkVector4& getColumn(int i) const { return (&m_rotation.m_col0)[i]; }
  __forceinline const hkReal& operator()(int r, int c) const { return getColumn(c)(r); }
};
__forceinline void hkVector4::setTransformedPos(const hkTransform& t, double v0, double v1, double v2) {
    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2 + t(0,3);
    d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2 + t(1,3);
    d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2 + t(2,3);
    d(3) = 0;
}
__forceinline void hkVector4::setTransformedPos(const hkTransform& t, const hkVector4& v) {
    hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2); hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2 + t(0,3);
    d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2 + t(1,3);
    d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2 + t(2,3);
    d(3) = 0;
}
__forceinline void hkVector4::setRotatedDir(const hkMatrix3& t, const hkVector4& v) {
    hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2); hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2;
    d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2;
    d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2;
    d(3) = 0;
}
__forceinline void hkVector4::setTransformedInversePos(const hkTransform& t, const hkVector4& v) {
    const hkReal v0 = v(0) - t(0,3); const hkReal v1 = v(1) - t(1,3); const hkReal v2 = v(2) - t(2,3);
    hkVector4& d = *this;
    d(0) = t(1,0)*v1 + t(0,0)*v0 + t(2,0)*v2;
    d(1) = t(1,1)*v1 + t(0,1)*v0 + t(2,1)*v2;
    d(2) = t(1,2)*v1 + t(0,2)*v0 + t(2,2)*v2;
    d(3) = 0;
}
__forceinline void hkVector4::setTransformedPos2(const hkTransform& t, const hkVector4& v) {
        x = t(0,0)*v(0) + t(0,1)*v(1) + t(0,2)*v(2) + t(0,3);
    y = t(1,0)*v(0) + t(1,1)*v(1) + t(1,2)*v(2) + t(1,3);
    z = (t(2,0)*v(0)) + t(2,1)*v(1) + t(2,2)*v(2) + t(2,3);
    w = 0;
}
struct hkBool {
  char m_bool;
  __forceinline hkBool() {}
  __forceinline hkBool(bool b) : m_bool(b) {}
  __forceinline operator bool() const { return m_bool != 0; }
};
extern const hkVector4 g_vertexSigns[8]; // 0xfea630
__forceinline const hkVector4& getVertexSigns(int feature) { return *(const hkVector4*)((const char*)g_vertexSigns + ((feature >> 1) & 0x70)); }
struct hkFeatureContactPoint { unsigned char m_featureIdA; unsigned char m_featureIdB; unsigned short m_contactPointId; };
struct hkBoxBoxManifold {
  hkFeatureContactPoint m_contactPoints[8];
  unsigned char m_faceVertexFeatureCount; // 0x20
  unsigned char m_numPoints; // 0x21
  __forceinline int getNumPoints() const { return m_numPoints; }
  __forceinline hkFeatureContactPoint& operator[](int i) { return m_contactPoints[i]; }
  void removePoint(int i); // 00a94d60
};
struct hkFeaturePointCache {
  hkVector4 m_vA;
  hkVector4 m_vB;
  hkVector4 m_normal;
  hkReal m_normalIsFlipped;
  hkReal m_distance;
  int m_featureIndexA;
  int m_featureIndexB;
};
struct hkContactPoint { hkVector4 m_position; hkVector4 m_separatingNormal; __forceinline void setDistance(hkReal d) { m_separatingNormal(3) = d; } };
struct hkProcessCdPoint { hkContactPoint m_contact; unsigned m_contactPointId; };
struct hkProcessCollisionOutput { hkProcessCdPoint* m_firstFreeContactPoint; void* m_constraintOwner; };
struct hkContactMgr {
  virtual ~hkContactMgr() {}
  virtual void v1() = 0;
  virtual unsigned short addContactPoint() = 0;
  virtual int reserveContactPoints(int numPoints) = 0;
  virtual void removeContactPoint(unsigned short id, void* owner) = 0;
};
struct hkBoxBoxCollisionDetection {
  const void* m_bodyA; const void* m_bodyB; const void* m_env;
  hkContactMgr* m_contactMgr; // 0x0c
  hkProcessCollisionOutput* m_result; // 0x10
  const hkTransform* m_wTa; // 0x14
  const hkTransform* m_wTb; // 0x18
  hkTransform m_aTb; // 0x20
  hkVector4 m_radiusA; // 0x60
  hkVector4 m_radiusB; // 0x70
  hkVector4 m_tolerance4; // 0x80
  hkVector4 m_keepRadiusA; // 0x90
  hkVector4 m_keepRadiusB; // 0xa0
  hkReal m_tolerance[2]; // 0xb0
  __forceinline bool insideA(const hkFeaturePointCache& fpp) const {
    hkVector4 a(fpp.m_vA); a(0) = hkFabs(a(0)); a(1) = hkFabs(a(1)); a(2) = hkFabs(a(2));
    return a.x < m_keepRadiusA.x && a.y < m_keepRadiusA.y && a.z < m_keepRadiusA.z;
  }
  __forceinline bool insideB(const hkFeaturePointCache& fpp) const {
    hkVector4 a(fpp.m_vB); a(0) = hkFabs(a(0)); a(1) = hkFabs(a(1)); a(2) = hkFabs(a(2));
    return a.x < m_keepRadiusB.x && a.y < m_keepRadiusB.y && a.z < m_keepRadiusB.z;
  }
  __forceinline hkReal getVertexOfB(hkFeaturePointCache& fpp, const hkFeatureContactPoint& fcp) const {

    hkReal sign = 1.0f; unsigned& bits = *(unsigned*)&sign; bits |= (fcp.m_featureIdB & ~7) << 28; fpp.m_normalIsFlipped = sign;
    const hkVector4& signs = *(const hkVector4*)((const char*)g_vertexSigns + ((fcp.m_featureIdB >> 1) & 0x70));

    fpp.m_vB.setMul4(m_radiusB, signs);

    fpp.m_vA.setTransformedPos(m_aTb, fpp.m_vB);
    return sign;
  }
  __forceinline hkReal getVertexOfA(hkFeaturePointCache& fpp, const hkFeatureContactPoint& fcp) const {

    hkReal sign = 1.0f; unsigned& bits = *(unsigned*)&sign; bits |= (fcp.m_featureIdB & ~7) << 28; fpp.m_normalIsFlipped = sign;
    const hkVector4& signs = *(const hkVector4*)((const char*)g_vertexSigns + ((fcp.m_featureIdB >> 1) & 0x70));

    fpp.m_vA.setMul4N(signs, m_radiusA);

    fpp.m_vB.setTransformedInversePos(m_aTb, fpp.m_vA);
    return sign;
  }
  __forceinline void getContactFaceA(hkProcessCdPoint& point, const hkFeatureContactPoint& fcp, const hkFeaturePointCache& fpp) const {
    const hkVector4& vB = fpp.m_vB;
    const int column = fcp.m_featureIdA;
    point.m_contactPointId = fcp.m_contactPointId;
    point.m_contact.m_position.setTransformedPos(*m_wTb, vB);
    point.m_contact.m_separatingNormal.setMul4(-fpp.m_normalIsFlipped, m_wTa->getColumn(column));
    point.m_contact.setDistance(fpp.m_distance);
  }
  __forceinline void getContactFaceB(hkProcessCdPoint& point, const hkFeatureContactPoint& fcp, const hkFeaturePointCache& fpp) const {
    const hkVector4& vA = fpp.m_vA;
    const int column = fcp.m_featureIdA - 4;
    point.m_contactPointId = fcp.m_contactPointId;
    point.m_contact.m_position.setTransformedPos2(*m_wTa, vA);
    point.m_contact.m_separatingNormal.setMul4(-fpp.m_normalIsFlipped, m_wTb->getColumn(column));
    point.m_contact.setDistance(fpp.m_distance);
  }
  __forceinline void getContactEdge(hkProcessCdPoint& point, const hkFeatureContactPoint& fcp, const hkFeaturePointCache& fpp) const {
    point.m_contactPointId = fcp.m_contactPointId;
    point.m_contact.m_position.setTransformedPos(*m_wTa, fpp.m_vA);
    point.m_contact.m_separatingNormal.setRotatedDir(m_wTa->m_rotation, fpp.m_normal);
    point.m_contact.setDistance(fpp.m_distance);
  }
  hkBool checkEdgeContact(hkFeaturePointCache& fpp) const; // 00afdda0
  void refreshManifold(hkBoxBoxManifold& manifold);
};
__declspec(noinline) hkBool hkBoxBoxCollisionDetection::checkEdgeContact(hkFeaturePointCache& result) const
{
    const hkVector4& signA = getVertexSigns((unsigned char)result.m_featureIndexA);
    const hkVector4& signB = getVertexSigns(J_((unsigned char)result.m_featureIndexB));
    int i = result.m_featureIndexA & 15;
    int j = result.m_featureIndexB & 15;
    hkVector4 a, b, delta, edgeB;
    a.setMul4(m_radiusA, signA);
    b.setMul4(m_radiusB, signB);
    edgeB.setMul4(2.0f * m_radiusB(j), m_aTb.getColumn(j));
    { const hkReal b0 = b.x, b1 = b.y, b2 = b.z; b.setTransformedPos(m_aTb, b0, b1, b2); }
    delta.setSub4(b, a);

    float edgeA = -2.0f * m_radiusA(i);
    float ab = edgeA * edgeB(i);
    float bb = 4.0f * (m_radiusB(j) * m_radiusB(j));
    float bd = edgeB.dot3(delta);
    float aa = edgeA * edgeA;
    float det = fabsf(aa * bb - ab * ab);
    float ad = delta(i) * edgeA;
    float u = ad * bb - bd * ab;
    if (u <= (float)(det * FLT_EPSILON) || u >= det * (1.0f - FLT_EPSILON))
        return false;
    u /= det;
    float v = u * ab - bd;
    if (v <= bb * FLT_EPSILON || v >= (float)(bb * (1.0f - FLT_EPSILON)))
        return false;

    a(i) += u * edgeA;
    hkVector4 axis, normal;
    axis.setZero4();
    axis(i) = edgeA * 0.5f;
    normal.setCross(axis, edgeB);
    if (normal.normalizeWithLength3() < m_tolerance[1])
        return false;
    if (normal.dot3(signA) < 0)
        normal.setNeg4(normal);
    float dist = normal.dot3(delta);
    if (dist > m_tolerance[0])
        return false;
    result.m_vA = a;
    result.m_normal.setNeg4(normal);
    result.m_distance = dist;
    return true;
}

void hkBoxBoxCollisionDetection::refreshManifold(hkBoxBoxManifold& manifold)
{

  hkFeaturePointCache fpp;
  for (int i = 0; i < manifold.getNumPoints(); )
  {
    hkFeatureContactPoint& fcp = manifold[i];
    fpp.m_featureIndexA = fcp.m_featureIdA;
    if (fpp.m_featureIndexA <= 2)
    {
      const hkReal sign = getVertexOfB(fpp, fcp);
      if (insideA(fpp))
      {
        const int axis = fpp.m_featureIndexA;
        fpp.m_distance = fpp.m_vA(axis) * sign - m_radiusA(axis);
        hkProcessCdPoint& point = *m_result->m_firstFreeContactPoint; { hkProcessCollisionOutput* res = m_result; res->m_firstFreeContactPoint++; }
        getContactFaceA(point, fcp, fpp);
        i++;
        continue;
      }
    }
    else if (fpp.m_featureIndexA <= 6)
    {
      const hkReal sign = getVertexOfA(fpp, fcp);
      if (insideB(fpp))
      {
        const hkReal flip = -sign;
        const int axis = fpp.m_featureIndexA - 4;
        fpp.m_distance = fpp.m_vB(axis) * flip - m_radiusB(axis);
        hkProcessCdPoint& point = *m_result->m_firstFreeContactPoint; { hkProcessCollisionOutput* res = m_result; res->m_firstFreeContactPoint++; }
        getContactFaceB(point, fcp, fpp);
        i++;
        continue;
      }
    }
    else
    {
      fpp.m_featureIndexB = fcp.m_featureIdB;
      if (checkEdgeContact(fpp))
      {
        hkProcessCdPoint& point = *m_result->m_firstFreeContactPoint; { hkProcessCollisionOutput* res = m_result; res->m_firstFreeContactPoint++; }
        getContactEdge(point, fcp, fpp);
        i++;
        continue;
      }
    }
    if (fcp.m_featureIdA <= 6) manifold.m_faceVertexFeatureCount--;
    m_contactMgr->removeContactPoint(fcp.m_contactPointId, m_result->m_constraintOwner);
    manifold.removePoint(i);
  }
}
