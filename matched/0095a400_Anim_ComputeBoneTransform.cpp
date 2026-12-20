// STATUS: 85.1% (1507/1507 bytes). SSE2 scheduling and register choices differ in translation and quaternion products.

typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
  hkReal v[4];
  hkReal& operator()(int i) { return v[i]; }
  const hkReal& operator()(int i) const { return v[i]; }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) {
    for (int i = 0; i < 4; i++) v[i] = a(i) + b(i);
  }
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) {
    for (int i = 0; i < 4; i++) v[i] = a(i) * b(i);
  }
  __forceinline void addMul4(const hkReal& r, const hkVector4& a) {
    for (int i = 0; i < 4; i++) v[i] += r * a(i);
  }
  __forceinline hkReal dot3(const hkVector4& a) const { return v[0] * a(0) + v[1] * a(1) + v[2] * a(2); }
  __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
    const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1);
    const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2);
    const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0);
    v[0] = nx; v[1] = ny; v[2] = nz; v[3] = 0.0f;
  }
  __forceinline void operator=(const hkVector4& other) {
    v[0] = other(0); v[1] = other(1); v[2] = other(2); v[3] = other(3);
  }
  __forceinline void setRotatedDir(const struct hkQuaternion& q, const hkVector4& d);
};
struct hkQuaternion {
  hkVector4 m_vec;
  hkReal getReal() const { return m_vec(3); }
  const hkVector4& getImag() const { return m_vec; }
  void setMul(const hkQuaternion& a, const hkQuaternion& b);
};
struct hkQsTransform {
  hkVector4 m_translation;
  hkQuaternion m_rotation;
  hkVector4 m_scale;
  void setMul(const hkQsTransform& a, const hkQsTransform& b);
  void setInverse(const hkQsTransform& a); // 0xb3e9b0
  __forceinline void setMulInverseMul(const hkQsTransform& a, const hkQsTransform& b) {
    hkQsTransform inv;
    inv.setInverse(a);
    setMul(inv, b);
  }
  hkQsTransform& operator=(const hkQsTransform& o); // 0x61c950
};
extern const hkVector4 hkQuadRealMinusHalf; // 0xfeafd0

__forceinline void hkVector4::setRotatedDir(const hkQuaternion& quat, const hkVector4& direction)
{
  hkVector4 q2minus1 = hkQuadRealMinusHalf;
  const hkReal qreal = quat.m_vec(3);
  const double square = (double)qreal * qreal;
  q2minus1.v[0] += square;
  q2minus1.v[1] += square;
  q2minus1.v[2] += square;
  q2minus1.v[3] += square;
  hkVector4 ret;
  ret.setMul4(q2minus1, direction);
  const hkReal imagDotDir = quat.getImag().dot3(direction);
  ret.addMul4(imagDotDir, quat.getImag());
  hkVector4 imagCrossDir;
  imagCrossDir.setCross(quat.getImag(), direction);
  ret.addMul4(quat.getReal(), imagCrossDir);
  // Restore the factor of two shared by all three terms.
  setAdd4(ret, ret);
}

__forceinline void hkQuaternion::setMul(const hkQuaternion& a, const hkQuaternion& b)
{
  hkVector4 result;
  result.setCross(a.m_vec, b.m_vec);
  const hkVector4& v = b.m_vec;
  // Pass the scalar by reference here and read it by value for the real part.
  const hkReal& scalar = b.m_vec(3);
  result.addMul4(a.m_vec(3), v);
  result.addMul4(scalar, a.m_vec);
  const hkReal real = a.m_vec(3) * b.getReal() - a.m_vec.dot3(v);
  m_vec = result;
  m_vec(3) = real;
}

__forceinline void hkQsTransform::setMul(const hkQsTransform& a, const hkQsTransform& b)
{
  hkVector4 rotated;
  rotated.setRotatedDir(a.m_rotation, b.m_translation);
  m_translation.setAdd4(a.m_translation, rotated);
  m_rotation.setMul(a.m_rotation, b.m_rotation);
  m_scale.setMul4(a.m_scale, b.m_scale);
}

struct hkaSkeleton { int pad_0; short* m_parentIndices; };

struct hkaPose {
  hkaSkeleton* m_skeleton;          // 0x0
  hkQsTransform* m_localPose;       // 0x4
  int pad_8, pad_c;
  hkQsTransform* m_modelPose;       // 0x10
  int pad_14, pad_18;
  unsigned char* m_boneFlags;       // 0x1c
  const hkQsTransform& calculateBoneModelSpace(int boneIdx) const; // 0xa43420
  const hkQsTransform& Anim_ComputeBoneTransform(int boneIdx) const;
  __forceinline const hkQsTransform& getBoneModelSpace(int bone) const {
    if (!isFlagOn(bone, 2)) return m_modelPose[bone];
    return calculateBoneModelSpace(bone);
  }
  __forceinline bool isFlagOn(int i, int f) const { return (m_boneFlags[i] & f) != 0; }
  __forceinline void clearFlags(int i, int f) const { m_boneFlags[i] &= (unsigned char)~f; }
};

// FUNCTION: 0095a400
const hkQsTransform& hkaPose::Anim_ComputeBoneTransform(int boneIdx) const
{
  if (!isFlagOn(boneIdx, 1))
    return m_localPose[boneIdx];

  const hkQsTransform& model = m_modelPose[boneIdx];
  const short parent = m_skeleton->m_parentIndices[boneIdx];
  if (parent != -1) {
    const hkQsTransform& parentModel = getBoneModelSpace(parent);
    m_localPose[boneIdx].setMulInverseMul(parentModel, model);
  } else {
    m_localPose[boneIdx] = model;
  }
  clearFlags(boneIdx, 1);
  return m_localPose[boneIdx];
}
