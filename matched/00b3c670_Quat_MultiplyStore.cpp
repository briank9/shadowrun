// STATUS: 99.5% hkVector4::setRotatedDir (x87); only dot3 y-term operand load order differs (fld d.y vs imag.y)
// FLAGS: /O2 /Gy
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
  hkReal v[4];
  hkReal& operator()(int i) { return v[i]; }
  const hkReal& operator()(int i) const { return v[i]; }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { v[0] = a(0) + b(0); v[1] = a(1) + b(1); v[2] = a(2) + b(2); v[3] = a(3) + b(3); }
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { for (int i = 0; i < 4; i++) v[i] = a(i) * b(i); }
  __forceinline void addMul4(hkReal r, const hkVector4& a) { for (int i = 0; i < 4; i++) v[i] += r * a(i); }
  __forceinline hkReal dot3(const hkVector4& a) const { const hkReal* p = v; const hkReal* q = a.v; return p[0] * q[0] + p[1] * q[1] + p[2] * q[2]; }
  __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
    for (int i = 0; i < 3; i++) v[i] = v1((i + 1) % 3) * v2((i + 2) % 3) - v1((i + 2) % 3) * v2((i + 1) % 3);
    v[3] = 0.0f;
  }
  void setRotatedDir(const struct hkQuaternion& q, const hkVector4& d);
};
struct hkQuaternion { hkVector4 m_vec; const hkVector4& getImag() const { return m_vec; } };
extern const hkVector4 hkQuadRealMinusHalf;
// FUNCTION: 00b3c670
void hkVector4::setRotatedDir(const hkQuaternion& quat, const hkVector4& direction)
{
  hkVector4 minusHalf = hkQuadRealMinusHalf;
  const hkReal qreal = quat.m_vec(3);
  hkVector4 q2minus1;
  q2minus1(0) = qreal * qreal + minusHalf(0); q2minus1(1) = qreal * qreal + minusHalf(1); q2minus1(2) = qreal * qreal + minusHalf(2); q2minus1(3) = qreal * qreal + minusHalf(3);
  hkVector4 ret;
  ret.setMul4(q2minus1, direction);
  const hkReal imagDotDir = quat.getImag().dot3(direction);
  ret.addMul4(imagDotDir, quat.getImag());
  hkVector4 imagCrossDir;
  imagCrossDir.setCross(direction, quat.getImag());
  ret.addMul4(qreal, imagCrossDir);
  setAdd4(ret, ret);
}
