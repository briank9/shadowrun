// STATUS: 61.2% swapped addMul4 order in hkQuaternion::setMul (up from 60.9%); 1370 vs 1372B
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
  hkReal v[4];
  hkReal& operator()(int i) { return v[i]; }
  const hkReal& operator()(int i) const { return v[i]; }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) {
    v[0] = a(0) + b(0);
    v[1] = a(1) + b(1);
    v[2] = a(2) + b(2);
    v[3] = a(3) + b(3);
  }
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) {
    v[0] = a(0) * b(0);
    v[1] = a(1) * b(1);
    v[2] = a(2) * b(2);
    v[3] = a(3) * b(3);
  }
  __forceinline void addMul4(hkReal r, const hkVector4& a) { for (int i = 0; i < 4; i++) v[i] += r * a(i); }
  __forceinline hkReal dot3(const hkVector4& a) const { return v[0] * a(0) + v[1] * a(1) + v[2] * a(2); }
  __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
    const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1);
    const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2);
    const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0);
    v[0] = nx; v[1] = ny; v[2] = nz; v[3] = 0.0f;
  }
  __forceinline void setRotatedDir(const struct hkQuaternion& q, const hkVector4& d);
};
struct hkQuaternion {
  hkVector4 m_vec;
  const hkVector4& getImag() const { return m_vec; }
  void setMul(const hkQuaternion& a, const hkQuaternion& b);
};
struct hkQsTransform {
  hkVector4 m_translation;
  hkQuaternion m_rotation;
  hkVector4 m_scale;
  void setMul(const hkQsTransform& a, const hkQsTransform& b);
};
extern const hkVector4 hkQuadRealMinusHalf;

__forceinline void hkVector4::setRotatedDir(const hkQuaternion& quat, const hkVector4& direction)
{
  hkVector4 minusHalf = hkQuadRealMinusHalf;
  const hkReal qreal = quat.m_vec(3);
  hkVector4 q2minus1;
  for (int i = 0; i < 4; i++) q2minus1(i) = qreal * qreal + minusHalf(i);
  hkVector4 ret;
  ret.setMul4(q2minus1, direction);
  const hkReal imagDotDir = quat.getImag().dot3(direction);
  ret.addMul4(imagDotDir, quat.getImag());
  hkVector4 imagCrossDir;
  imagCrossDir.setCross(quat.getImag(), direction);
  ret.addMul4(qreal, imagCrossDir);
  setAdd4(ret, ret);
}

__forceinline void hkQuaternion::setMul(const hkQuaternion& a, const hkQuaternion& b)
{
  hkVector4 result;
  result.setCross(a.m_vec, b.m_vec);
  result.addMul4(b.m_vec(3), a.m_vec);
  result.addMul4(a.m_vec(3), b.m_vec);
  float dot = a.m_vec.dot3(b.m_vec);
  float real = a.m_vec(3) * b.m_vec(3) - dot;
  m_vec = result;
  m_vec(3) = real;
}

// FUNCTION: 0061d440
void hkQsTransform::setMul(const hkQsTransform& a, const hkQsTransform& b)
{
  hkVector4 rotated;
  rotated.setRotatedDir(a.m_rotation, b.m_translation);
  m_translation.setAdd4(a.m_translation, rotated);
  m_rotation.setMul(a.m_rotation, b.m_rotation);
  m_scale.setMul4(a.m_scale, b.m_scale);
}
