// STATUS: 98.1% hkaPose::accessBoneModelSpace-like (Havok 4.5), same length, 6 rows left: first parent index must be loaded as a value (movzx/movsx) without a stack copy, ours re-reads it through a reference
// FLAGS: /O2 /Gy
// COMPILER: RTM
// DOES: [Animation] Returns a bone's model-space transform for writing; marks the bone changed and, when asked to propagate, first refreshes the local transforms of its descendants.
typedef float hkReal;
typedef float hkSimdReal;
struct hkQuadReal { hkReal x, y, z, w; };
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkVector4() {}
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  inline hkQuadReal& getQuad() { return reinterpret_cast<hkQuadReal&>(x); }
  inline hkReal& operator()(int i) { return (&x)[i]; }
  inline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void copy(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
  __forceinline void addMul4(hkSimdReal rs, const hkVector4& a) { hkReal r = hkReal(rs); x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w; }
  __forceinline void addMul4(const hkVector4& a, const hkVector4& b) { x += a.x * b.x; y += a.y * b.y; z += a.z * b.z; w += a.w * b.w; }
  __forceinline void setAddMul4(const hkVector4& a, const hkVector4& m0, const hkVector4& m1) { x = a.x + m0.x * m1.x; y = a.y + m0.y * m1.y; z = a.z + m0.z * m1.z; w = a.w + m0.w * m1.w; }
  __forceinline void setBroadcast(const hkVector4& v, int i) { hkReal r = (&v.x)[i]; x = r; y = r; z = r; w = r; }
  __forceinline hkSimdReal dot3(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
    const hkReal nx = v1(1)*v2(2) - v1(2)*v2(1);
    const hkReal ny = v1(2)*v2(0) - v1(0)*v2(2);
    const hkReal nz = v1(0)*v2(1) - v1(1)*v2(0);
    this->set(nx, ny, nz, 0.0f);
  }
  __forceinline void setRotatedDir(const struct hkQuaternion& q, const hkVector4& d);
};

struct hkQuaternion {
  hkVector4 m_vec;
  void setMul(const hkQuaternion& a, const hkQuaternion& b);
  inline const hkVector4& getImag() const { return m_vec; }
};

struct hkQsTransform {
  __forceinline hkQsTransform& operator=(const hkQsTransform& o) { m_translation = o.m_translation; m_rotation.m_vec = o.m_rotation.m_vec; m_scale = o.m_scale; return *this; }
  hkVector4 m_translation;
  hkQuaternion m_rotation;
  hkVector4 m_scale;
  __forceinline void setMul(const hkQsTransform& a, const hkQsTransform& b);
  __forceinline void copyAll(const hkQsTransform& t) { m_translation.copy(t.m_translation); m_rotation.m_vec.copy(t.m_rotation.m_vec); m_scale.copy(t.m_scale); }
  void setInverse(const hkQsTransform& t);
  __forceinline void setMulInverseMul(const hkQsTransform& a, const hkQsTransform& b) { hkQsTransform inv; inv.setInverse(a); setMul(inv, b); }
};
extern const hkQuadReal hkQuadRealMinusHalf;

__forceinline void hkVector4::setRotatedDir(const hkQuaternion& quat, const hkVector4& direction)
{
  hkVector4 minusHalf; minusHalf.getQuad() = hkQuadRealMinusHalf;
  hkVector4 qreal;
  qreal.setBroadcast(quat.m_vec, 3);
  hkVector4 q2minus1;
  q2minus1.setAddMul4(minusHalf, qreal, qreal);

  hkVector4 ret;
  ret.setMul4(direction, q2minus1);

  hkReal imagDotDir = quat.getImag().dot3(direction);

  ret.addMul4(imagDotDir, quat.getImag());

  hkVector4 imagCrossDir;
  imagCrossDir.setCross(quat.getImag(), direction);
  ret.addMul4(imagCrossDir, qreal);

  this->setAdd4(ret, ret);
}

__forceinline void hkQsTransform::setMul(const hkQsTransform& aTb, const hkQsTransform& bTc)
{
  hkVector4 extraTrans;
  extraTrans.setRotatedDir(aTb.m_rotation, bTc.m_translation);
  m_translation.setAdd4(aTb.m_translation, extraTrans);
  m_rotation.setMul(aTb.m_rotation, bTc.m_rotation);
  m_scale.setMul4(bTc.m_scale, aTb.m_scale);
}

__forceinline void copyPose(hkQsTransform& d, const hkQsTransform& t) { d.copyAll(t); }
struct hkaSkeleton {
  const char* m_name;
  short* m_parentIndices;
  int m_numParentIndices;
  void* m_bones;
  int m_numBones;
};

template <class T> struct hkArray { T* m_data; int m_size; int m_capacityAndFlags; __forceinline T& operator[](int i) { return m_data[i]; } __forceinline T* begin(int i) { return m_data + i; } __forceinline const T& operator[](int i) const { return m_data[i]; } };

struct hkBool { char m_bool; __forceinline hkBool() {} __forceinline hkBool(bool b) { m_bool = (char)b; } __forceinline hkBool& operator=(bool b) { m_bool = (char)b; return *this; } };
struct hkaPose {
  const hkaSkeleton* m_skeleton;
  hkArray<hkQsTransform> m_localPose;
  hkArray<hkQsTransform> m_modelPose;
  hkArray<unsigned char> m_boneFlags;
  hkBool m_modelInSync;
  hkBool m_localInSync;

  __forceinline short getParent(int b) const { return m_skeleton->m_parentIndices[b]; }
  __forceinline int parentOf(int b) const { return m_skeleton->m_parentIndices[b]; }
  const hkQsTransform& updateModel(int b); // 0xa43420
  __forceinline const hkQsTransform& getModel(const int idx) { if (!(isFlagOn(idx, 2))) return m_modelPose.m_data[idx]; return updateModel(idx); }
  hkQsTransform& accessBoneModelSpace(int bone, int propagate);
  __forceinline int isFlagOn(int i, int f) const { return m_boneFlags[i] & f; }
  __forceinline void setFlags(int i, int f) { m_boneFlags[i] |= f; }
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
          const hkQsTransform* model = m_modelPose.m_data; const hkQsTransform& current = model[b];
          if (-1 != parentId) {
            const hkQsTransform& p = getModel(parentId);
            hkQsTransform& out = m_localPose.m_data[b];
            hkQsTransform inv; inv.setInverse(p); out.setMul(inv, current);
          } else {
            m_localPose.m_data[b] = current;
          }
          m_boneFlags[b] &= ~1;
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
