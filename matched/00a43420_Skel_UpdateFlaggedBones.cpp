// STATUS: MATCH with filler (marked; 95.9% without it)
// FLAGS: /O2 /Gy
// DOES: [Animation] Works out the position of one bone relative to the whole model, for which only the parents that are out of date are worked out too.
// NAME: hkaPose::calculateBoneModelSpace
template<class T> __forceinline T J_(T x) { return x ? x : x; }  // FILLER: no-op join helper, see the marked uses
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
  hkReal v[4];
  hkReal& operator()(int i) { return v[i]; }
  const hkReal& operator()(int i) const { return v[i]; }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { v[0] = a(0) + b(0); v[1] = a(1) + b(1); v[2] = a(2) + b(2); v[3] = a(3) + b(3); }
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { v[0] = a(0) * b(0); v[1] = a(1) * b(1); v[2] = a(2) * b(2); v[3] = a(3) * b(3); }
  __forceinline void addMul4(hkReal r, const hkVector4& a) { for (int i = 0; i < 4; i++) v[i] += r * a(i); }
  __forceinline void addMul4b(hkReal r, const hkVector4& a) { for (int i = 0; i < 4; i++) v[i] += a(i) * r; }
  __forceinline void setAdd4p(const hkVector4& a, const hkVector4& b) { const float* p = a.v; const float* q = b.v; v[0] = p[0] + q[0]; v[1] = p[1] + q[1]; v[2] = p[2] + q[2]; v[3] = p[3] + q[3]; }
  __forceinline void setMul4p(const hkVector4& a, const hkVector4& b) { const float* p = a.v; const float* q = b.v; v[0] = p[0] * q[0]; v[1] = p[1] * q[1]; v[2] = p[2] * q[2]; v[3] = p[3] * q[3]; }
  __forceinline void setMul4x(const hkVector4& a, const hkVector4& b) { v[0] = b(0) * a(0); v[1] = a(1) * b(1); v[2] = a(2) * b(2); v[3] = a(3) * b(3); }
  __forceinline void setAdd4x(const hkVector4& a, const hkVector4& b) { v[0] = b(0) + a(0); v[1] = a(1) + b(1); v[2] = a(2) + b(2); v[3] = a(3) + b(3); }
  __forceinline void add4(const hkVector4& a) { v[0] += a(0); v[1] += a(1); v[2] += a(2); v[3] += a(3); }
  __forceinline hkReal dot3(const hkVector4& a) const { const float* p = v; const float* q = a.v; return p[0] * q[0] + v[1] * a(1) + q[2] * p[2]; }
  __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
    const float* pa = v1.v; const float* pb = v2.v;
    const hkReal nx = pb[2] * pa[1] - pa[2] * pb[1]; const hkReal ny = pa[2] * pb[0] - pb[2] * pa[0]; const hkReal nz = pa[0] * pb[1] - pa[1] * pb[0];
    v[0] = nx; v[1] = ny; v[2] = nz; v[3] = 0.0f;
  }
  __forceinline void setRotatedDir(const struct hkQuaternion& q, const hkVector4& d);
  __forceinline void operator=(const hkVector4& o) { v[0] = o.v[0]; v[1] = o.v[1]; v[2] = o.v[2]; v[3] = o.v[3]; }
};
struct hkQuaternion {
  hkVector4 m_vec;
  const hkVector4& getImag() const { return m_vec; }
  void setMul(const hkQuaternion& a, const hkQuaternion& b);   // 0x61bff0
};
struct hkQsTransform {
  hkVector4 m_translation; hkQuaternion m_rotation; hkVector4 m_scale;
  __forceinline void setMul(const hkQsTransform& a, const hkQsTransform& b);
  hkQsTransform& operator=(const hkQsTransform& o);   // 0x61c950
};
extern const hkVector4 hkQuadRealMinusHalf;

__forceinline void hkVector4::setRotatedDir(const hkQuaternion& quat, const hkVector4& direction)
{
  hkVector4 minusHalf = hkQuadRealMinusHalf;
  const hkReal qreal = quat.m_vec(3);
  hkVector4 q2minus1;
  for (int i = 0; i < 4; i++) q2minus1(J_(i)) = qreal * qreal + minusHalf(i);  // FILLER: J_ on the index changes the symbol numbering so the loop products load in the original order
  hkVector4 ret;
  ret(0) = direction(0) * q2minus1(0); ret(1) = q2minus1(1) * direction(1); ret(2) = q2minus1(2) * direction(2); ret(3) = direction(3) * q2minus1(3);
  const hkReal imagDotDir = quat.getImag().dot3(direction);
  ret.addMul4b(imagDotDir, quat.getImag());
  hkVector4 imagCrossDir;
  imagCrossDir.setCross(quat.getImag(), direction);
  ret.addMul4(qreal, imagCrossDir);
  setAdd4(ret, ret); v[0] = v[0];  // FILLER: no-code self-assign, sets the x87 operand order of the final add
}

__forceinline void hkQsTransform::setMul(const hkQsTransform& a, const hkQsTransform& b)
{
  hkVector4 rotated; rotated.setRotatedDir(a.m_rotation, b.m_translation);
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
  const hkQsTransform& calculateBoneModelSpace(int boneIdx) const;
  __forceinline bool isFlagOn(int i, int f) const { return (m_boneFlags[i] & f) != 0; }
  __forceinline void setFlags(int i, int f) const { m_boneFlags[i] |= f; }
  __forceinline void clearFlags(int i, int f) const { m_boneFlags[i] &= (unsigned char)~f; }
};

// FUNCTION: 00a43420
const hkQsTransform& hkaPose::calculateBoneModelSpace(int boneIdx) const
{
  int topDirtyBone = boneIdx;
  for (;;) {
    unsigned char& fl = m_boneFlags[topDirtyBone];
    if (!(fl & 2)) break;
    const short parentIdx = m_skeleton->m_parentIndices[topDirtyBone];
    if (parentIdx == -1) {
      m_modelPose[topDirtyBone] = m_localPose[topDirtyBone];
      clearFlags(topDirtyBone, 2);
      break;
    }
    fl |= 8;
    topDirtyBone = parentIdx;
  }
  for (int b = topDirtyBone + 1; b <= boneIdx; b++) {
    if (isFlagOn(b, 8)) {
      const short parentIdx = m_skeleton->m_parentIndices[b];
      m_modelPose[b].setMul(m_modelPose[parentIdx], m_localPose[b]);
      clearFlags(b, 8);
      clearFlags(b, 2);
    }
  }
  return m_modelPose[boneIdx];
}
