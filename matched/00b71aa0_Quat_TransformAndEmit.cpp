// STATUS: 99.1% x87 commutative operand order: only setCross y-term second product (imag.x*dir.z) loads dir first; dot3 leaf forms fixed the other two
// FLAGS: /O2 /Gy
// hkDebugDisplay::displayArrow(const hkQsTransform&, from, dir, color, tag): transform the start point,
// rotate the direction by the transform's quaternion (inline setRotatedDir, x87), then draw.
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
  hkReal v[4];
  hkReal& operator()(int i) { return v[i]; }
  const hkReal& operator()(int i) const { return v[i]; }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { for (int i = 0; i < 4; i++) v[i] = a(i) + b(i); }
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { for (int i = 0; i < 4; i++) v[i] = a.v[i] * b.v[i]; }
  __forceinline void addMul4(hkReal r, const hkVector4& a) { for (int i = 0; i < 4; i++) v[i] += r * a(i); }
  __forceinline void addMul4b(hkReal r, const hkVector4& a) { for (int i = 0; i < 4; i++) v[i] = v[i] + r * a(i); }
  __forceinline hkReal dot3(const hkVector4& a) const { const hkReal* p = v; const hkReal* q = a.v; return p[0] * q[0] + p[1] * a.v[1] + p[2] * q[2]; }
  __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
    for (int i = 0; i < 3; i++) v[i] = v1((i + 1) % 3) * v2((i + 2) % 3) - v1((i + 2) % 3) * v2((i + 1) % 3);
    v[3] = 0.0f;
  }
  __forceinline void setRotatedDir(const struct hkQuaternion& q, const hkVector4& d);
  void setTransformedPos(const struct hkQsTransform& t, const hkVector4& p);   // 0xb3c240
};
struct hkQuaternion { hkVector4 m_vec; const hkVector4& getImag() const { return m_vec; } };
struct hkQsTransform { hkVector4 m_translation; hkQuaternion m_rotation; hkVector4 m_scale; };
extern const hkVector4 hkQuadRealMinusHalf;

__forceinline void hkVector4::setRotatedDir(const hkQuaternion& quat, const hkVector4& direction)
{
  hkVector4 minusHalf = hkQuadRealMinusHalf;
  const hkReal qreal = quat.m_vec(3);
  hkVector4& q2minus1 = *this;
  for (int i = 0; i < 4; i++) q2minus1(i) = minusHalf(i) + qreal * qreal;
  hkVector4 ret;
  ret.setMul4(q2minus1, direction);
  const hkReal imagDotDir = quat.getImag().dot3(direction);
  ret.addMul4(imagDotDir, quat.getImag());
  hkVector4& imagCrossDir = *this;
  imagCrossDir.setCross(quat.getImag(), direction);
  ret.addMul4b(qreal, imagCrossDir);
  setAdd4(ret, ret);
}

struct hkDebugDisplay {
  void displayArrow(const hkVector4& from, const hkVector4& dir, unsigned color, int tag);  // 0xb70e00
  void displayArrow(const hkQsTransform& t, const hkVector4& from, const hkVector4& dir, unsigned color, int tag);
};

// FUNCTION: 00b71aa0
void hkDebugDisplay::displayArrow(const hkQsTransform& t, const hkVector4& from, const hkVector4& dir, unsigned color, int tag)
{
  hkVector4 f;
  f.setTransformedPos(t, from);
  hkVector4 d;
  d.setRotatedDir(t.m_rotation, dir);
  displayArrow(f, d, color, tag);
}
