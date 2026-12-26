// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Works out the reverse of a bone pose.
// NAME: hkQsTransform_setInverse
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
  hkReal v[4];
  hkReal& operator()(int i) { return v[i]; }
  const hkReal& operator()(int i) const { return v[i]; }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { v[0] = a(0) + b(0); v[1] = a(1) + b(1); v[2] = a(2) + b(2); v[3] = a(3) + b(3); }
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { v[0] = a(0) * b(0); v[1] = a(1) * b(1); v[2] = a(2) * b(2); v[3] = a(3) * b(3); }
  __forceinline void addMul4(hkReal r, const hkVector4& a) { for (int i = 0; i < 4; i++) v[i] += r * a(i); }
  __forceinline hkReal dot3(const hkVector4& a) const { return v[0] * a(0) + v[1] * a(1) + v[2] * a(2); }
  __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
    const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1); const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2); const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0);
    v[0] = nx; v[1] = ny; v[2] = nz; v[3] = 0.0f;
  }
  __forceinline void setRotatedInverseDir(const struct hkQuaternion& q, const hkVector4& d);
  __forceinline void mul4(hkReal r) {
    v[0] *= r; v[1] *= r; v[2] *= r; v[3] *= r;
  }
  __forceinline void setNeg4(const hkVector4& a) {
    for (int i = 0; i < 4; ++i) v[i] = -a(i);
  }
  __forceinline void setReciprocal3(const hkVector4& a) {
    hkVector4 r;
    r(0) = 1.0f / a(0);
    r(1) = 1.0f / a(1);
    r(2) = 1.0f / a(2);
    v[0] = r(0);
    v[1] = r(1);
    v[2] = r(2);
    v[3] = 0.0f;
  }
};
struct hkQuaternion {
  hkVector4 m_vec;
  const hkVector4& getImag() const { return m_vec; }
  void setInverse(const hkQuaternion& q) {
    hkReal w = q.m_vec(3);
    m_vec.setNeg4(q.m_vec);
    m_vec(3) = w;
  }
};
struct hkQsTransform {
  hkVector4 m_translation;
  hkQuaternion m_rotation;
  hkVector4 m_scale;
  void setInverse(const hkQsTransform& a);
};
extern const hkVector4 hkQuadRealMinusHalf;

__forceinline void hkVector4::setRotatedInverseDir(const hkQuaternion& quat, const hkVector4& direction)
{
  const hkReal qreal = quat.m_vec(3);
  hkVector4 minusHalf = hkQuadRealMinusHalf;
  hkVector4 q2minus1;
  for (int i = 0; i < 4; i++) q2minus1(i) = qreal * qreal + minusHalf(i);
  hkVector4 ret;
  ret.setMul4(q2minus1, direction);
  const hkVector4& imag = quat.getImag();
  const hkReal imagDotDir = imag.dot3(direction);
  ret.addMul4(imagDotDir, imag);
  hkVector4 dirCrossImag;
  dirCrossImag.setCross(direction, imag);
  ret.addMul4(qreal, dirCrossImag);
  setAdd4(ret, ret);
}

// FUNCTION: 00b3e9b0
void hkQsTransform::setInverse(const hkQsTransform& a)
{
  m_translation.setRotatedInverseDir(a.m_rotation, a.m_translation);
  m_translation.mul4(-1.0f);
  m_rotation.setInverse(a.m_rotation);
  m_scale.setReciprocal3(a.m_scale);
}
