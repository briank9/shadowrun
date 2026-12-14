// STATUS: 96.5% Four x87 load and multiply pairs use the opposite operand order in addMul4 and setCross.
// FLAGS: /O2 /Gy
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
  void setAxisAngle(const hkVector4& axis, float angle);
  const hkVector4& getImag() const { return m_vec; }
};
extern const hkVector4 hkQuadRealMinusHalf;

__forceinline void hkVector4::setRotatedDir(const hkQuaternion& quat, const hkVector4& direction)
{
  hkVector4 minusHalf = hkQuadRealMinusHalf;
  const hkReal& qreal = quat.m_vec(3);
  hkVector4 q2minus1;
  for (int i = 0; i < 4; i++) q2minus1(i) = qreal * qreal + minusHalf(i);
  hkVector4 ret;
  ret.setMul4(q2minus1, direction);
  const hkReal& imagDotDir = quat.getImag().dot3(direction);
  ret.addMul4(imagDotDir, quat.getImag());
  hkVector4 imagCrossDir;
  imagCrossDir.setCross(quat.getImag(), direction);
  ret.addMul4(qreal, imagCrossDir);
  setAdd4(ret, ret);
}

struct RagdollConstraint {
  char pad_0[0x60];
  hkVector4 twistAxis;
  hkVector4 planeAxis;
  hkVector4 crossAxis;
  char pad_90[0x11c - 0x90];
  float coneLimit;
  void Xform_BuildFromAngles(float minimum, float maximum);
};

// FUNCTION: 00ae2e20
void RagdollConstraint::Xform_BuildFromAngles(float minimum, float maximum)
{
  hkReal center = (minimum + maximum) * 0.5f;
  hkQuaternion rotation;
  rotation.setAxisAngle(planeAxis, -center);
  twistAxis.setRotatedDir(rotation, twistAxis);
  crossAxis.setCross(twistAxis, planeAxis);
  coneLimit = (maximum - minimum) * 0.5f;
}
