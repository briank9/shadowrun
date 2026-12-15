// STATUS: 58.9% hkaPose::setBoneLocalSpace. SSE2 scheduling, quaternion spills and stack slots differ (ours 1833 bytes, original 1860).
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
  hkReal v[4];
  hkReal& operator()(int i) { return v[i]; }
  const hkReal& operator()(int i) const { return v[i]; }
  __forceinline hkVector4& operator=(const hkVector4& o) { v[0] = o.v[0]; v[1] = o.v[1]; v[2] = o.v[2]; v[3] = o.v[3]; return *this; }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { v[0] = a(0) + b(0); v[1] = a(1) + b(1); v[2] = a(2) + b(2); v[3] = a(3) + b(3); }
  __forceinline void add4(const hkVector4& a) { v[0] += a(0); v[1] += a(1); v[2] += a(2); v[3] += a(3); }
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { v[0] = a(0) * b(0); v[1] = a(1) * b(1); v[2] = a(2) * b(2); v[3] = a(3) * b(3); }
  __forceinline void addMul4(hkReal r, const hkVector4& a) { for (int i = 0; i < 4; i++) v[i] += r * a(i); }
  __forceinline hkReal dot3(const hkVector4& a) const { return v[0] * a(0) + v[1] * a(1) + v[2] * a(2); }
  __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
    const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1); const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2); const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0);
    v[0] = nx; v[1] = ny; v[2] = nz; v[3] = 0.0f;
  }
  __forceinline void setRotatedDir(const struct hkQuaternion& q, const hkVector4& d);
};
struct hkQuaternion {
  hkVector4 m_vec;
  const hkVector4& getImag() const { return m_vec; }
  __forceinline void setMul(const hkQuaternion& a, const hkQuaternion& b) {
    hkVector4 r;
    r.setCross(a.m_vec, b.m_vec);
    const hkReal aw = a.m_vec(3);
    r.addMul4(aw, b.m_vec);
    const hkReal bw = b.m_vec(3);
    r.addMul4(bw, a.m_vec);
    const hkReal w = aw * bw - a.getImag().dot3(b.getImag());
    m_vec = r;
    m_vec(3) = w;
  }
};
struct hkQsTransform {
  hkVector4 m_translation; hkQuaternion m_rotation; hkVector4 m_scale;
  void setInverse(const hkQsTransform& t);
  __forceinline void setMulInverseMul(const hkQsTransform& a, const hkQsTransform& b) {
    hkQsTransform inv;
    inv.setInverse(a);
    setMul(inv, b);
  }
  __forceinline hkQsTransform& operator=(const hkQsTransform& o) {
    m_translation = o.m_translation; m_rotation.m_vec = o.m_rotation.m_vec; m_scale = o.m_scale; return *this;
  }
  __forceinline void setMul(const hkQsTransform& a, const hkQsTransform& b) {
    hkVector4 rotated; rotated.setRotatedDir(a.m_rotation, b.m_translation);
    m_translation.setAdd4(rotated, a.m_translation);
    m_rotation.setMul(a.m_rotation, b.m_rotation);
    m_scale.setMul4(a.m_scale, b.m_scale);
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
  ret.setMul4(q2minus1, direction);
  const hkReal imagDotDir = quat.getImag().dot3(direction);
  ret.addMul4(imagDotDir, quat.getImag());
  hkVector4 imagCrossDir;
  imagCrossDir.setCross(quat.getImag(), direction);
  ret.addMul4(qreal, imagCrossDir);
  setAdd4(ret, ret);
}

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
  bool m_modelInSync;
  bool m_localInSync;
  const hkQsTransform& calculateBoneModelSpace(int boneIdx) const;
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
  void setBoneLocalSpace(int boneIdx, const hkQsTransform& xform);
};

// FUNCTION: 0095b0e0
void hkaPose::setBoneLocalSpace(int boneIdx, const hkQsTransform& xform)
{
  makeChildrenLocalSpace(boneIdx);
  m_localPose[boneIdx] = xform;
  m_boneFlags[boneIdx] = 2;
  m_modelInSync = false;
}
