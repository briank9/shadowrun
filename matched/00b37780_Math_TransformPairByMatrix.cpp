// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Finds the support point of the difference of two convex shapes in a direction: the farthest point of the first shape minus the farthest point of the second one, moved into the first shape's space.
#include <math.h>
typedef float hkReal;
typedef hkReal hkSimdReal;
struct hkMatrix3; struct hkRotation; struct hkTransform;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  __forceinline void setNeg4(const hkVector4& a) { x = -a.x; y = -a.y; z = -a.z; w = -a.w; }
  __forceinline void _setTransformedPos(const hkTransform& t, const hkVector4& v);
  __forceinline void _setRotatedInverseDir(const hkRotation& r, const hkVector4& v);
};
struct hkMatrix3 {
  hkVector4 m_col0, m_col1, m_col2;
  __forceinline const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }
  __forceinline const hkReal& operator()(int r, int c) const { return getColumn(c)(r); }
};
struct hkQuaternion { hkVector4 m_vec;  };
struct hkRotation : hkMatrix3 { __forceinline hkRotation() {} void set(const hkQuaternion& q); };
struct hkTransform {
  hkRotation m_rotation; hkVector4 m_translation;
  __forceinline const hkRotation& getRotation() const { return m_rotation; }
  __forceinline const hkReal& operator()(int r, int c) const { return m_rotation(r, c); }
};
__forceinline void hkVector4::_setTransformedPos(const hkTransform& t, const hkVector4& v) {
  hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2); hkVector4& d = *this;
  d(0) = t(0,0) * v0 + t(0,1) * v1 + t(0,2) * v2 + t(0,3);
  d(1) = t(1,0) * v0 + t(1,1) * v1 + t(1,2) * v2 + t(1,3);
  d(2) = t(2,0) * v0 + (t(2,1) * v1) + t(2,2) * v2 + t(2,3);
  d(3) = 0;
}
__forceinline void hkVector4::_setRotatedInverseDir(const hkRotation& r, const hkVector4& v) {
  hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2); hkVector4& t = *this;
  t(0) = r(0,0) * v0 + r(1,0) * v1 + r(2,0) * v2;
  t(1) = r(0,1) * v0 + r(1,1) * v1 + r(2,1) * v2;
  t(2) = r(0,2) * v0 + r(1,2) * v1 + r(2,2) * v2;
  t(3) = 0;
}
struct Vertex { hkVector4 pos, a, b; };
struct ConvexShape {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual void getSupportingVertex(const hkVector4& dir, hkVector4& out);   // 0x2c
};
struct Shape { hkTransform m_transform; char pad_40[0x14]; ConvexShape* shapeA; ConvexShape* shapeB;
    void getSupport(const hkVector4& dir, Vertex& out); };
// FUNCTION: 00b37780
void Shape::getSupport(const hkVector4& dir, Vertex& out)
{
    shapeA->getSupportingVertex(dir, out.a);
    hkVector4 n; n.setNeg4(dir);
    hkVector4 d; d._setRotatedInverseDir(m_transform.getRotation(), n);
    shapeB->getSupportingVertex(d, out.b);
    hkVector4 p; p._setTransformedPos(m_transform, out.b);
    out.pos.setSub4(out.a, p);
}
