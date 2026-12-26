// STATUS: MATCH (from twin 00b3c430)
// FLAGS: /O2 /Gy
// DOES: [Math] Transforms a point backwards by position, rotation as a quaternion, and scale.
// NAME: hkVector4_setTransformedInversePosQs_00b3c9e0
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
  hkReal v[4];
  hkReal& operator()(int i) { return v[i]; }
  const hkReal& operator()(int i) const { return v[i]; }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { v[0] = a(0) + b(0); v[1] = a(1) + b(1); v[2] = a(2) + b(2); v[3] = a(3) + b(3); }
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { for (int i = 0; i < 4; ++i) v[i] = a(i) * b(i); }
  __forceinline void addMul4(hkReal r, const hkVector4& a) { v[0] += r * a(0); v[1] += r * a(1); v[2] += r * a(2); v[3] += r * a(3); }
  __forceinline hkReal dot3(const hkVector4& a) const { return v[0] * a(0) + v[1] * a(1) + v[2] * a(2); }
  __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
    const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1); const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2); const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0);
    v[0] = nx; v[1] = ny; v[2] = nz; v[3] = 0.0f;
  }
  __forceinline void setRotatedInverseDir(const struct hkQuaternion& q, const hkVector4& d);
  void setTransformedInversePos(const struct hkQsTransform& t, const hkVector4& v);
};
struct hkQuaternion { hkVector4 m_vec; const hkVector4& getImag() const { return m_vec; } };
struct hkQsTransform { hkVector4 m_translation; hkQuaternion m_rotation; hkVector4 m_scale; };
extern const hkVector4 hkQuadRealMinusHalf;

__forceinline void hkVector4::setRotatedInverseDir(const hkQuaternion& quat, const hkVector4& direction)
{
  hkVector4 minusHalf = hkQuadRealMinusHalf;
  const hkReal qreal = quat.m_vec(3);
  hkVector4 q2minus1;
  for (int i = 0; i < 4; i++) q2minus1(i) = qreal * qreal + minusHalf(i);
  hkVector4 ret;
  ret.setMul4(direction, q2minus1);
  const hkReal imagDotDir = quat.getImag().dot3(direction);
  ret.addMul4(imagDotDir, quat.getImag());
  hkVector4 imagCrossDir;
  imagCrossDir.setCross(direction, quat.getImag());
  ret.addMul4(qreal, imagCrossDir);
  setAdd4(ret, ret);
}

// FUNCTION: 00b3c9e0
void hkVector4::setTransformedInversePos(const hkQsTransform& a, const hkVector4& b)
{
  hkVector4 shifted = b;
  for (int i = 0; i < 4; ++i) shifted(i) -= a.m_translation(i);
  setRotatedInverseDir(a.m_rotation, shifted);
  hkVector4 invScale;
  invScale(0) = 1.0f / a.m_scale(0);
  invScale(1) = 1.0f / a.m_scale(1);
  invScale(2) = 1.0f / a.m_scale(2);
  invScale(3) = 0.0f;
  v[0] *= invScale(0);
  v[1] *= invScale(1);
  v[2] *= invScale(2);
  v[3] *= invScale(3);
}
