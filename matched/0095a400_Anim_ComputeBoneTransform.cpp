// STATUS: MATCH
// hkaPose::getBoneLocalSpace: recomputes the local transform (inverse parent model * model) when its dirty flag is set.
// DOES: [Animation] Returns the transform of a bone relative to its parent, recomputing it from the model-space pose when it is out of date.
// NAME: hkaPose::getBoneLocalSpace
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
  hkReal v[4];
  hkReal& operator()(int i) { return v[i]; }
  const hkReal& operator()(int i) const { return v[i]; }
  hkReal value(int i) const { return v[i]; }
  __forceinline void addMul4(hkReal r, const hkVector4& a) {
    v[0] = v[0] + a.v[0] * r;
    v[1] = v[1] + a.v[1] * r;
    v[2] = v[2] + a.v[2] * r;
    v[3] = v[3] + a.v[3] * r;
  }
  __forceinline void setCross(const hkVector4& a, const hkVector4& b) {
    const double nx = a.v[1] * b.v[2] - a.v[2] * b.v[1];
    const double ny = a.v[2] * b.v[0] - a.v[0] * b.v[2];
    const double nz = a.v[0] * b.v[1] - a.v[1] * b.v[0];
    v[0] = (hkReal)nx; v[1] = (hkReal)ny; v[2] = (hkReal)nz; v[3] = 0.0f;
  }
  __forceinline void setCrossByValue(const hkVector4& a, const hkVector4& b) {
    const hkReal nx = b(2) * a.value(1) - b(1) * a.value(2);
    const hkReal ny = b(0) * a.value(2) - b(2) * a.value(0);
    const hkReal nz = b(1) * a.value(0) - b(0) * a.value(1);
    v[0] = nx; v[1] = ny; v[2] = nz; v[3] = 0.0f;
  }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) {
    v[0] = a(0) + b(0);
    v[1] = a(1) + b(1);
    v[2] = a(2) + b(2);
    v[3] = a(3) + b(3);
  }
  __forceinline void setTranslated(const hkVector4& a, const hkVector4& b) {
    v[0] = b.v[0] + a.v[0];
    v[1] = b.v[1] + a.v[1];
    v[2] = b.v[2] + a.v[2];
    v[3] = b.v[3] + a.v[3];
  }
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) {
    for (int i = 0; i < 4; i++) v[i] = a(i) * b(i);
  }
  __forceinline void operator=(const hkVector4& o) {
    v[0] = o.v[0];
    v[1] = o.v[1];
    v[2] = o.v[2];
    v[3] = o.v[3];
  }
  __forceinline void setRotatedDir(const struct hkQuaternion& q, const hkVector4& d);
};
struct hkQuaternion {
  hkVector4 m_vec;
  __forceinline hkReal getReal() const { return m_vec(3); }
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
  const hkReal qreal = quat.getReal();
  const double square = (double)qreal * qreal;
  q2minus1.v[0] += square;
  q2minus1.v[1] += square;
  q2minus1.v[2] += square;
  q2minus1.v[3] += square;
  hkVector4 ret;
  ret.v[0] = direction(0) * q2minus1.v[0];
  ret.v[1] = direction(1) * q2minus1.v[1];
  ret.v[2] = direction(2) * q2minus1.v[2];
  ret.v[3] = direction(3) * q2minus1.v[3];
  const hkVector4& imag = quat.getImag();
  ret.addMul4(imag.v[0] * direction.value(0) + imag.v[1] * direction.value(1) + imag.v[2] * direction.value(2), imag);
  const hkVector4& dir = direction;   // named reference: fixes the operand order of the cross product
  hkVector4 imagCrossDir;
  imagCrossDir.setCross(imag, dir);
  ret.addMul4(qreal, imagCrossDir);
  setAdd4(ret, ret);
}

__forceinline void hkQuaternion::setMul(const hkQuaternion& a, const hkQuaternion& b)
{
  hkVector4 result;
  result.setCrossByValue(a.m_vec, b.m_vec);
  const hkReal& realA = a.m_vec(3);
  result.addMul4(realA, b.m_vec);
  result.addMul4(b.getReal(), a.m_vec);
  const hkReal real = a.m_vec(3) * b.m_vec(3) - (hkReal)(a.m_vec(0) * b.m_vec(0) + a.m_vec(1) * b.m_vec(1) + a.m_vec(2) * b.m_vec(2));
  m_vec = result;
  m_vec(3) = real;
}

__forceinline void hkQsTransform::setMul(const hkQsTransform& a, const hkQsTransform& b)
{
  hkVector4 rotated;
  rotated.setRotatedDir(a.m_rotation, b.m_translation);
  m_translation.setTranslated(a.m_translation, rotated);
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
