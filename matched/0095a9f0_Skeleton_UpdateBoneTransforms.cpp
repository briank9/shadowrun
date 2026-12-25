// STATUS: 98.5% (1770/1770 bytes). Only the SIB order of the model-pose reads differs: ours [edi+ebx] (b*48 IV first), original [ebx+edi].
// DOES: [Animation] Recalculates the local transforms of all bones below the given bone from their model transforms.
// NOTE: same source as 0095b0e0 (hkaPose::makeAllChildrenLocalSpace inlined there, MATCH): stock hkBool m_modelInSync fixed the flag loop; model[b] forms, joins, dummy refs, inline/forceinline mixes and loop forms do not flip the SIB order.
typedef float hkReal;
template<class T> inline T Tn(T x) { return x ? x : x; }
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
    for (int i = 0; i < 4; i++) (*this)(i) += r * a(i);
  }
  __forceinline hkReal dot3(const hkVector4& a) const { return (*this)(0) * a(0) + (*this)(1) * a(1) + (*this)(2) * a(2); }
  __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
    const double nx = v1(1) * v2(2) - v1(2) * v2(1);
    const double ny = v1(2) * v2(0) - v1(0) * v2(2);
    const double nz = v1(0) * v2(1) - v1(1) * v2(0);
    (*this)(0) = (hkReal)nx; (*this)(1) = (hkReal)ny; (*this)(2) = (hkReal)nz; (*this)(3) = 0.0f;
  }
  __forceinline void operator=(const hkVector4& other) {
    v[0] = other(0); v[1] = other(1); v[2] = other(2); v[3] = other(3);
  }
  __forceinline void setRotatedDir(const struct hkQuaternion& q, const hkVector4& d);
};

struct hkQuaternion {
  hkVector4 m_vec;
  __forceinline float getReal() const { return m_vec(3); }
  __forceinline void setMul(const hkQuaternion& a, const hkQuaternion& b) {
    hkVector4 result;
    result.setCross(a.m_vec, b.m_vec);
    const hkVector4& v = b.m_vec;
    result.addMul4(a.getReal(), v);
    const float& scalar = b.getReal();
    result.addMul4(b.getReal(), a.m_vec);
    const float real = a.m_vec(3) * scalar - a.m_vec.dot3(v);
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
    m_translation(0) = a.m_translation.v[0] + rotated(0);
    m_translation(1) = a.m_translation.v[1] + rotated(1);
    m_translation(2) = a.m_translation.v[2] + rotated(2);
    m_translation(3) = a.m_translation.v[3] + rotated(3);
    m_rotation.setMul(a.m_rotation, b.m_rotation);
    m_scale.setMul4(a.m_scale, b.m_scale);
  }
};
extern const hkVector4 hkQuadRealMinusHalf; // 0xfeafd0

__forceinline void hkVector4::setRotatedDir(const hkQuaternion& quat, const hkVector4& direction)
{
  hkVector4 q2minus1 = hkQuadRealMinusHalf;
  const hkReal qreal = quat.getReal();
  const double qr2 = (double)qreal * qreal;
  q2minus1(0) += qr2;
  q2minus1(1) += qr2;
  q2minus1(2) += qr2;
  q2minus1(3) += qr2;
  hkVector4 ret;
  ret.setMul4(direction, q2minus1);
  const hkReal imagDotDir = direction.dot3(quat.getImag());
  ret.addMul4(imagDotDir, quat.getImag());
  hkVector4 imagCrossDir;
  imagCrossDir.setCross(quat.getImag(), direction);
  ret.addMul4(quat.getReal(), imagCrossDir);
  setAdd4(ret, ret);
}

struct hkBool {
  char m_bool;
  hkBool& operator=(bool e) { m_bool = static_cast<char>(e); return *this; }
};

struct hkaSkeleton {
  const char* m_name;
  short* m_parentIndices;
  int m_numParentIndices;
  void* m_bones;
  int m_numBones;
};

template <class T> struct hkArray {
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  __forceinline T& operator[](int i) const { return m_data[i]; }
};

struct hkaPose {
  const hkaSkeleton* m_skeleton;
  hkArray<hkQsTransform> m_localPose;
  hkArray<hkQsTransform> m_modelPose;
  hkArray<unsigned char> m_boneFlags;
  mutable hkBool m_modelInSync;
  mutable hkBool m_localInSync;
  const hkQsTransform& calculateBoneModelSpace(int boneIdx) const; // 0xa43420
  __forceinline const hkQsTransform& getBoneModelSpace(int boneIdx) const {
    if (!(m_boneFlags[boneIdx] & 2)) return m_modelPose[boneIdx];
    return calculateBoneModelSpace(boneIdx);
  }
  __forceinline void calculateBoneLocalSpace(int b) {
    const hkQsTransform* model = m_modelPose.m_data;
    const short parentId = m_skeleton->m_parentIndices[b];
    if (parentId != -1) {
      const hkQsTransform& p = getBoneModelSpace(parentId);
      hkQsTransform& out = m_localPose[b];
      out.setMulInverseMul(p, model[b]);
    } else {
      m_localPose[b] = model[b];
    }
    m_boneFlags[b] &= ~1;
  }
  __forceinline void makeChildrenLocalSpace(int boneIdx) {
    const int numBones = m_skeleton->m_numBones;
    // Preserve the local transforms of descendants before invalidating their model transforms.
    m_boneFlags[boneIdx] |= 4;
    for (int b = boneIdx + 1; b < numBones; ++b) {
      short parent = m_skeleton->m_parentIndices[b];
      if (m_boneFlags[parent] & 4) {
        if (m_boneFlags[b] & 1) calculateBoneLocalSpace(b);
        m_boneFlags[b] |= 4;
        m_modelInSync = false;
      }
    }
    for (int b = boneIdx + 1; b < numBones; ++b) {
      if (m_boneFlags[b] & 4) {
        m_boneFlags[b] |= 2;
        m_boneFlags[b] &= ~4;
      }
    }
  }
  __forceinline int isFlagOn(int i, int f) const { return m_boneFlags[i] & f; }
  __forceinline int isFlagOnT(int i, int f) const { return m_boneFlags[Tn(i)] & f; }
  __forceinline void setFlag(int i, int f) const { m_boneFlags[i] |= f; }
  __forceinline void clearFlag(int i, int f) const { m_boneFlags[i] &= ~f; }
  void updateBoneTransforms(int bone);
};

// FUNCTION: 0095a9f0 ?updateBoneTransforms@hkaPose@@QAEXH@Z
void hkaPose::updateBoneTransforms(int bone)
{
  makeChildrenLocalSpace(bone);
}
