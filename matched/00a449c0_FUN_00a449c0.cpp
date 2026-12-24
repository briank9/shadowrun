// STATUS: 76.9%
// FLAGS: /O2 /Gy
// DOES: [Animation] Returns a bone's model-space transform for writing; marks the bone changed and, when asked to propagate, first refreshes the local transforms of its descendants.
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
  hkReal v[4];
  hkReal& operator()(int i) { return v[i]; }
  const hkReal& operator()(int i) const { return v[i]; }
  __forceinline hkVector4& operator=(const hkVector4& o) { v[0] = o.v[0]; v[1] = o.v[1]; v[2] = o.v[2]; v[3] = o.v[3]; return *this; }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { v[0] = a(0) + b(0); v[1] = a(1) + b(1); v[2] = a(2) + b(2); v[3] = a(3) + b(3); }
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { v[0] = a(0) * b(0); v[1] = a(1) * b(1); v[2] = a(2) * b(2); v[3] = a(3) * b(3); }
  __forceinline void setRotatedDir(const struct hkQuaternion& q, const hkVector4& d);
};
struct hkQuaternion {
  hkVector4 m_vec;
  const hkVector4& getImag() const { return m_vec; }
  void setMul(const hkQuaternion& a, const hkQuaternion& b);
};
struct hkQsTransform {
  hkVector4 m_translation; hkQuaternion m_rotation; hkVector4 m_scale;
  void setInverse(const hkQsTransform& t);
  __forceinline hkQsTransform& operator=(const hkQsTransform& o) {
    m_translation = o.m_translation; m_rotation.m_vec = o.m_rotation.m_vec; m_scale = o.m_scale; return *this;
  }
  __forceinline void setMul(const hkQsTransform& a, const hkQsTransform& b) {
    hkVector4 rotated; rotated.setRotatedDir(a.m_rotation, b.m_translation);
    m_translation.setAdd4(rotated, a.m_translation);
    m_rotation.setMul(a.m_rotation, b.m_rotation);
    m_scale.setMul4(b.m_scale, a.m_scale);
  }
};
extern const hkVector4 hkQuadRealMinusHalf;

__forceinline void hkVector4::setRotatedDir(const hkQuaternion& quat, const hkVector4& direction)
{
  hkVector4 minusHalf = hkQuadRealMinusHalf;
  const hkReal qreal = quat.m_vec(3);
  hkVector4 q2minus1;
  for (int i = 0; i < 4; i++) q2minus1(i) = qreal * qreal + minusHalf(i);
  hkVector4 ret;
  const double x = direction(0);
  ret(0) = x * q2minus1(0);
  const double y = direction(1);
  ret(1) = y * q2minus1(1);
  const double z = direction(2);
  ret(2) = z * q2minus1(2);
  ret(3) = direction(3) * q2minus1(3);
  const double qy = quat.m_vec(1), qx = quat.m_vec(0), qz = quat.m_vec(2);
  const hkReal imagDotDir = x * y + qx * qy + z * qz;
  ret(0) += imagDotDir * qx;
  ret(1) += imagDotDir * qy;
  ret(2) += imagDotDir * qz;
  ret(3) += imagDotDir * qreal;
  hkVector4 imagCrossDir;
  const double cy = direction(1), cz = direction(2);
  imagCrossDir(0) = cz*qy - cy*qz;
  const double cx = direction(0);
  imagCrossDir(1) = cx*qz - cz*qx;
  imagCrossDir(2) = cy*qx - cx*qy;
  imagCrossDir(3) = 0.0f;
  ret(0) += imagCrossDir(0) * qreal;
  ret(1) += imagCrossDir(1) * qreal;
  ret(2) += imagCrossDir(2) * qreal;
  ret(3) += imagCrossDir(3) * qreal;
  setAdd4(ret, ret);
}

struct hkaSkeleton {
  const char* m_name;
  short* m_parentIndices;
  int m_numParentIndices;
  void* m_bones;
  int m_numBones;
};

template <class T> struct hkArray { T* m_data; int m_size; int m_capacityAndFlags; };

struct hkaPose {
  const hkaSkeleton* m_skeleton;
  hkArray<hkQsTransform> m_localPose;
  hkArray<hkQsTransform> m_modelPose;
  hkArray<unsigned char> m_boneFlags;
  bool m_modelInSync;
  bool m_localInSync;

  const hkQsTransform& updateModel(int b); // 0xa43420
  __forceinline const hkQsTransform& getModel(int idx) {
    if (!(isFlagOn(idx, 2))) return m_modelPose.m_data[idx];
    return updateModel(idx);
  }
  hkQsTransform& accessBoneModelSpace(int bone, int propagate);
  __forceinline bool isFlagOn(int i, int f) const { return (m_boneFlags.m_data[i] & f) != 0; }
  __forceinline void setFlags(int i, int f) const { m_boneFlags.m_data[i] |= f; }
  __forceinline void clearFlags(int i, int f) const { m_boneFlags.m_data[i] &= (unsigned char)~f; }
  __forceinline void markLocalDirty(int bone) {
    if (isFlagOn(bone, 2)) updateModel(bone);
    m_boneFlags.m_data[bone] = 1;
    m_localInSync = false;
  }
};

// FUNCTION: 00a449c0
hkQsTransform& hkaPose::accessBoneModelSpace(int bone, int propagate)
{
  if (!propagate) {
    const int numBones = m_skeleton->m_numBones;
    for (int b = bone + 1; b < numBones; ++b) {
      if (m_skeleton->m_parentIndices[b] == bone) markLocalDirty(b);
    }
  } else {
    const int numBones = m_skeleton->m_numBones;
    setFlags(bone, 4);
    for (int b = bone + 1; b < numBones; ++b) {
      const short parent = m_skeleton->m_parentIndices[b];
      if (isFlagOn(parent, 4)) {
        if (isFlagOn(b, 1)) {
          const short& parentId = m_skeleton->m_parentIndices[b];
          const hkQsTransform* model = m_modelPose.m_data;
          const hkQsTransform& current = model[b];
          if (parentId != -1) {
            const hkQsTransform& p = getModel(parentId);
            hkQsTransform& out = m_localPose.m_data[b];
            hkQsTransform inv;
            inv.setInverse(p);
            const int& k = b;
            out.setMul(inv, current);
          } else {
            m_localPose.m_data[b] = current;
          }
          clearFlags(b, 1);
        }
        setFlags(b, 4);
        m_modelInSync = false;
      }
    }
    for (int b = bone + 1; b < numBones; ++b) {
      if (m_boneFlags.m_data[b] & 4) {
        setFlags(b, 2);
        clearFlags(b, 4);
      }
    }
  }
  markLocalDirty(bone);
  return m_modelPose.m_data[bone];
}
