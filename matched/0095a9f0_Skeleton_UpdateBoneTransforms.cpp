// STATUS: 61.6% vector arithmetic and quaternion spills differ, plus the final flag loop.

typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
  hkReal v[4];
  hkReal& operator()(int i) { return v[i]; }
  const hkReal& operator()(int i) const { return v[i]; }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) {
    v[0] = a(0) + b(0); v[1] = a(1) + b(1); v[2] = a(2) + b(2); v[3] = a(3) + b(3);
  }
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) {
    v[0] = a(0) * b(0); v[1] = a(1) * b(1); v[2] = a(2) * b(2); v[3] = a(3) * b(3);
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
  __forceinline void setMul(const hkQuaternion& a, const hkQuaternion& b) {
    hkVector4 result;
    result.setCross(a.m_vec, b.m_vec);
    const hkVector4& v = b.m_vec;
    result.addMul4(a.m_vec(3), v);
    result.addMul4(v(3), a.m_vec);
    const float real = a.m_vec(3) * v(3) - a.m_vec.dot3(v);
    m_vec = result;
    m_vec(3) = real;
  }
  const hkVector4& getImag() const { return m_vec; }
};

struct hkQsTransform {
  hkVector4 m_translation;
  hkQuaternion m_rotation;
  hkVector4 m_scale;
  void setInverse(const hkQsTransform& a); // 0xb3e9b0
  __forceinline void setMulInverseMul(const hkQsTransform& a, const hkQsTransform& b) {
    hkQsTransform inverse;
    inverse.setInverse(a);
    setMul(inverse, b);
  }
  __forceinline void setMul(const hkQsTransform& a, const hkQsTransform& b) {
    hkVector4 rotated;
    rotated.setRotatedDir(a.m_rotation, b.m_translation);
    m_translation.setAdd4(a.m_translation, rotated);
    m_rotation.setMul(a.m_rotation, b.m_rotation);
    m_scale.setMul4(a.m_scale, b.m_scale);
  }
};
extern const hkVector4 hkQuadRealMinusHalf; // 0xfeafd0

__forceinline void hkVector4::setRotatedDir(const hkQuaternion& quat, const hkVector4& direction)
{
  hkVector4 q2minus1 = hkQuadRealMinusHalf;
  const hkReal qreal = quat.m_vec(3);
  for (int i = 0; i < 4; i++) q2minus1(i) += qreal * qreal;
  hkVector4 ret;
  ret.setMul4(direction, q2minus1);
  const hkReal imagDotDir = direction.dot3(quat.getImag());
  ret.addMul4(imagDotDir, quat.getImag());
  hkVector4 imagCrossDir;
  imagCrossDir.setCross(quat.getImag(), direction);
  ret.addMul4(qreal, imagCrossDir);
  setAdd4(ret, ret);
}

struct hkaSkeleton {
  int pad_0;
  short* m_parentIndices;
  int pad_8, pad_c;
  int m_numBones;
};

struct hkaPose {
  hkaSkeleton* m_skeleton;
  hkQsTransform* m_localPose;
  int pad_8, pad_c;
  hkQsTransform* m_modelPose;
  int pad_14, pad_18;
  unsigned char* m_boneFlags;
  int pad_20, pad_24;
  bool m_modelInSync;
  const hkQsTransform& calculateBoneModelSpace(int boneIdx) const; // 0xa43420
  __forceinline bool isFlagOn(int i, int f) const { return (m_boneFlags[i] & f) != 0; }
  __forceinline void setFlags(int i, int f) const { m_boneFlags[i] |= f; }
  __forceinline void clearFlags(int i, int f) const { m_boneFlags[i] &= (unsigned char)~f; }
  __forceinline const hkQsTransform& getBoneModelSpace(int bone) const {
    if (!isFlagOn(bone, 2)) return m_modelPose[bone];
    return calculateBoneModelSpace(bone);
  }
  __forceinline void calculateBoneLocalSpace(int i) {
    const hkQsTransform& model = m_modelPose[i];
    short parent = m_skeleton->m_parentIndices[i];
    if (parent != -1)
      m_localPose[i].setMulInverseMul(getBoneModelSpace(parent), model);
    else
      m_localPose[i] = model;
  }
  void updateBoneTransforms(int bone);
};

// FUNCTION: 0095a9f0 ?updateBoneTransforms@hkaPose@@QAEXH@Z
void hkaPose::updateBoneTransforms(int bone)
{
  const int count = m_skeleton->m_numBones;
  // Preserve local transforms before invalidating the descendants' model transforms.
  setFlags(bone, 4);
  for (int i = bone + 1; i < count; ++i) {
    short parent = m_skeleton->m_parentIndices[i];
    if (isFlagOn(parent, 4)) {
      if (isFlagOn(i, 1)) {
        calculateBoneLocalSpace(i);
        clearFlags(i, 1);
      }
      setFlags(i, 4);
      m_modelInSync = false;
    }
  }
  // The starting bone keeps its marker for the caller.
  for (int i = bone + 1; i < count; ++i) {
    if (isFlagOn(i, 4)) {
      setFlags(i, 2);
      clearFlags(i, 4);
    }
  }
}
