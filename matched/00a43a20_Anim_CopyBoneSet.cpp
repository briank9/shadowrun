// STATUS: MATCH
// NOTE: x87 x-component operand order fixed by no-code knobs in setRotatedDir: self-assign ret.v[3] plus 7 dummy const hkReal& refs after addMul4 and 7 after setAdd4(ret,ret) (all three needed); per-site setAdd4T/setMul4S copies in natural order.
// FLAGS: /O2 /Gy
// DOES: [Animation] Works out the positions of all bones relative to the whole model where they are out of date.
// NAME: hkaPose::syncModelSpace
typedef float hkReal;
template<class T> __forceinline T J_(T x){ return x ? x : x; }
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
  __forceinline void setAdd4T(const hkVector4& a, const hkVector4& b) {  v[0] = a(0) + b(0); v[1] = a(1) + b(1); v[2] = a(2) + b(2); v[3] = a(3) + b(3);  }
  __forceinline void setMul4S(const hkVector4& a, const hkVector4& b) {  v[0] = a(0) * b(0); v[1] = a(1) * b(1); v[2] = a(2) * b(2); v[3] = a(3) * b(3);  }
  __forceinline void add4(const hkVector4& a) { v[0] += a(0); v[1] += a(1); v[2] += a(2); v[3] += a(3); }
  __forceinline hkReal dot3(const hkVector4& a) const { const float* p = v; const float* q = a.v; return p[0] * q[0] + v[1] * a(1) + p[2] * q[2]; }
  __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
    const float* pa = v1.v; const float* pb = v2.v;
    const hkReal nx = pa[1] * pb[2] - pa[2] * pb[1]; const hkReal ny = pa[2] * pb[0] - pa[0] * pb[2]; const hkReal nz = pa[0] * pb[1] - pa[1] * pb[0];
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
};
extern const hkVector4 hkQuadRealMinusHalf;

__forceinline void hkVector4::setRotatedDir(const hkQuaternion& quat, const hkVector4& direction)
{
   hkVector4 minusHalf = hkQuadRealMinusHalf;
  const hkReal qreal = quat.m_vec(3);
  hkVector4 q2minus1;
  for (int i = 0; i < 4; i++) q2minus1(i) = qreal * qreal + minusHalf(i);
   hkVector4 ret;
  ret.setMul4(direction, q2minus1);
  const hkReal imagDotDir = quat.getImag().dot3(direction);
   ret.addMul4b(imagDotDir, quat.getImag());
   hkVector4 imagCrossDir;
  imagCrossDir.setCross(quat.getImag(), direction);
   ret.v[3] = ret.v[3]; ret.addMul4(qreal, imagCrossDir); const hkReal& d5_0 = minusHalf.v[0]; const hkReal& d5_1 = ret.v[0]; const hkReal& d5_2 = imagCrossDir.v[1]; const hkReal& d5_3 = minusHalf.v[0]; const hkReal& d5_4 = imagCrossDir.v[1]; const hkReal& d5_5 = ret.v[0]; const hkReal& d5_6 = direction.v[1];
  setAdd4(ret, ret); const hkReal& d6_0 = direction.v[1]; const hkReal& d6_1 = minusHalf.v[0]; const hkReal& d6_2 = v[0]; const hkReal& d6_3 = direction.v[0]; const hkReal& d6_4 = v[0]; const hkReal& d6_5 = quat.m_vec.v[0]; const hkReal& d6_6 = quat.m_vec.v[0];
}

__forceinline void hkQsTransform::setMul(const hkQsTransform& a, const hkQsTransform& b)
{
   hkVector4 rotated; rotated.setRotatedDir(a.m_rotation, b.m_translation);
   m_translation.setAdd4T(a.m_translation, rotated); 
  m_rotation.setMul(a.m_rotation, b.m_rotation); 
  m_scale.setMul4S(a.m_scale, b.m_scale); 
}

struct hkaSkeleton { int pad_0; short* m_parentIndices; int pad_8; int pad_c; int m_numBones; };

struct hkaPose {
  hkaSkeleton* m_skeleton;          // 0x0
  hkQsTransform* m_localPose;       // 0x4
  int pad_8, pad_c;
  hkQsTransform* m_modelPose;       // 0x10
  int pad_14, pad_18;
  unsigned char* m_boneFlags;       // 0x1c
  int pad_20, pad_24;
  bool m_modelInSync;               // 0x28
  void syncModelSpace();
};

// FUNCTION: 00a43a20
void hkaPose::syncModelSpace()
{
  if (!m_modelInSync) {
    const int nb = m_skeleton->m_numBones;
    for (int i = 0; i < nb; i++) {
      if (m_boneFlags[i] & 2) {
        const short parent = m_skeleton->m_parentIndices[i];
        const hkQsTransform& local = m_localPose[i];
        if (parent != -1) {
           m_modelPose[i].setMul(m_modelPose[parent], local);
        } else {
          hkQsTransform& d = m_modelPose[i];
          d.m_translation = local.m_translation;
          d.m_rotation.m_vec = local.m_rotation.m_vec;
          d.m_scale = local.m_scale;
        }
         m_boneFlags[i] &= ~2;
      }
    }
    m_modelInSync = true;
  }
}
