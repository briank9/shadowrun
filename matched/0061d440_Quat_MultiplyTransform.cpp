// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Math] Combines two transforms (position, rotation and scale) into one, as when a child transform is placed under its parent.
// NAME: hkQsTransform::setMul
// NOTE: J_ (x ? x : x), Pad, the `self` alias and the unused references emit no code; they only fix the SSE2 operand order.
typedef float hkReal;
__forceinline float Pad(float a) { float q = a; return q; }
template<class T> __forceinline T J_(T x) { return x ? x : x; }
extern void* g_heap;
struct __declspec(align(16)) hkVector4 {
  hkReal v[4];
  hkReal& operator()(int i) { return v[i]; }
  const hkReal& operator()(int i) const { return v[i]; }
  __forceinline void assign(const hkVector4& o) { v[0] = o.v[0]; v[1] = o.v[1]; v[2] = o.v[2]; v[3] = o.v[3]; }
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
  __forceinline void setMul4Direct(const hkVector4& a, const hkVector4& b) {
    hkVector4& self = *this;
    self.v[0] = a.v[0] * b(0);
    self.v[1] = a.v[1] * b(1);
    self.v[2] = a.v[2] * b(2);
    self.v[3] = a.v[3] * b(3);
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
  ret.setMul4Direct(q2minus1, direction);
  void* const& unused1 = g_heap; void* const& unused2 = g_heap; void* const& unused3 = g_heap; void* const& unused4 = g_heap;
  const hkReal imagDotDir = quat.getImag().dot3(direction);
  ret.addMul4(imagDotDir, quat.getImag());
  hkVector4 imagCrossDir;
  imagCrossDir.setCross(quat.getImag(), direction);
  void* const& unused5 = g_heap; void* const& unused6 = g_heap; void* const& unused7 = g_heap; void* const& unused8 = g_heap;
  ret.addMul4(qreal, imagCrossDir);
  void* const& unused9 = g_heap; void* const& unused10 = g_heap; void* const& unused11 = g_heap; void* const& unused12 = g_heap;
  setAdd4(ret, ret);
}

__forceinline void hkQuaternion::setMul(const hkQuaternion& qa, const hkQuaternion& qb)
{
  const hkVector4& a = qa.m_vec; const hkVector4& b = qb.m_vec;
  hkVector4 result;
  {
  const hkReal nx = a.v[1] * Pad(b.v[2]) - a.v[2] * Pad(b.v[1]);
  const hkReal ny = a.v[2] * b.v[0] - a.v[0] * b.v[2];
  const hkReal nz = a.v[0] * b.v[1] - a.v[1] * b.v[0];
  result.v[0] = nx; result.v[1] = ny; result.v[2] = nz; result.v[3] = 0.0f;
  }
  { const hkReal r = a(3);
  result.v[0] += J_(&b.v[0])[0] * r;
  result.v[1] += r * b.v[1];
  result.v[2] += r * J_(&b)->v[2];
  result.v[3] += r * b.v[3];
  }
  { const hkReal& r = b(3);
  result.v[0] = a.v[0] * J_(r) + result.v[0];
  result.v[1] += r * a.v[1];
  result.v[2] = Pad(a.v[2]) * J_(&r)[0] + result.v[2];
  result.v[3] += J_(&a.v[3])[0] * r;
  }
  const hkReal dot = a.v[0] * b.v[0] + a.v[1] * b.v[1] + J_(&a)->v[2] * b.v[2];
  const hkReal real = a(3) * b(3) - dot;
  m_vec.assign(result);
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
