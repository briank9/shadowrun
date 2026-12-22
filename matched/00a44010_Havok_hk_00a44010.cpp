// STATUS: MATCH hkaPose::enforceSkeletonConstraintsModelSpace
// COMPILER: RTM
// FLAGS: /O2 /Gy
// DOES: [Animation] Makes a pose respect the fixed bone offsets of its skeleton.
// NAME: hkaPose::enforceSkeletonConstraintsModelSpace
typedef float hkReal;
typedef float hkSimdReal;
struct hkQuadReal { hkReal x, y, z, w; };
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  inline hkQuadReal& getQuad() { return reinterpret_cast<hkQuadReal&>(x); }
  inline hkReal& operator()(int i) { return (&x)[i]; }
  inline const hkReal& operator()(int i) const { return (&x)[i]; }
  inline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
  inline void add4(const hkVector4& a) { (*this)(0) += a(0); (*this)(1) += a(1); (*this)(2) += a(2); (*this)(3) += a(3); }
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  inline void setMul4(const hkVector4& a, const hkVector4& b) { for (int i = 0; i < 4; i++) (*this)(i) = a(i) * b(i); }
  inline void addMul4(hkSimdReal rs, const hkVector4& a) { hkReal r = hkReal(rs); for (int i = 0; i < 4; i++) (*this)(i) += r * a(i); }
  inline hkReal dot3(const hkVector4& a) const { const float* p = &x; const float* q = &a.x; return x * a.x + p[1] * q[1] + p[2] * q[2]; }
  inline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  inline void setCross(const hkVector4& v1, const hkVector4& v2) {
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
  hkVector4 m_translation;
  hkQuaternion m_rotation;
  hkVector4 m_scale;
};
extern const hkQuadReal hkQuadRealMinusHalf;

__forceinline void hkVector4::setRotatedDir(const hkQuaternion& quat, const hkVector4& direction)
{
  hkVector4 minusHalf; minusHalf.getQuad() = hkQuadRealMinusHalf;
  const hkReal qreal = quat.m_vec(3);
  hkVector4 q2minus1;
  for (int i = 0; i < 4; i++) q2minus1(i) = qreal * qreal + minusHalf(i);
  hkVector4 ret;
  ret.setMul4(direction, q2minus1);
  const hkReal imagDotDir = quat.getImag().dot3(direction);
  ret.addMul4(imagDotDir, quat.getImag());
  hkVector4 imagCrossDir;
  imagCrossDir.setCross(quat.getImag(), direction);
  ret.addMul4(qreal, imagCrossDir);
  this->setAdd4(ret, ret);
}

struct hkaBone {
    const char* m_name;               // 0x00
    bool m_lockTranslation;           // 0x04
};
struct hkaSkeleton {
    const char* m_name;               // 0x00
    short* m_parentIndices;           // 0x04
    int m_numParentIndices;           // 0x08
    hkaBone** m_bones;                // 0x0c
    int m_numBones;                   // 0x10
    hkQsTransform* m_referencePose;   // 0x14
};
struct hkaPose {
    const hkaSkeleton* m_skeleton;    // 0x00
    hkQsTransform* m_localPose;       // 0x04
    int pad_8, pad_c;
    hkQsTransform* m_modelPose;       // 0x10
    int pad_14, pad_18;
    unsigned char* m_boneFlags;       // 0x1c
    int m_numBoneFlags;               // 0x20
    void syncModelSpace();            // 0xa43a20
    void enforceSkeletonConstraintsModelSpace();
    __forceinline bool isFlagOn(int i, int f) const { return (m_boneFlags[i] & f) != 0; }
    __forceinline void setFlag(int i, int f) { m_boneFlags[i] |= f; }
    __forceinline void clearFlag(int i, int f) { m_boneFlags[i] &= ~f; }
};
// FUNCTION: 00a44010
void hkaPose::enforceSkeletonConstraintsModelSpace()
{
    const int numBones = m_skeleton->m_numBones;
    syncModelSpace();
    for (int i = 0; i < numBones; i++)
    {
        const short parentIdx = m_skeleton->m_parentIndices[i];
        if (m_skeleton->m_bones[i]->m_lockTranslation)
        {
            const hkQsTransform& reference = m_skeleton->m_referencePose[i];
            if (parentIdx != -1)
            {
                const hkQsTransform& parent = m_modelPose[parentIdx];
                m_modelPose[i].m_translation.setRotatedDir(parent.m_rotation, reference.m_translation);
                m_modelPose[i].m_translation.add4(parent.m_translation);
            }
            else
            {
                m_modelPose[i].m_translation = reference.m_translation;
            }
            setFlag(i, 1);
            setFlag(i, 4);
        }
        else if (parentIdx != -1 && isFlagOn(parentIdx, 4))
        {
            unsigned char* const flags = m_boneFlags;
            flags[i] |= 1;
        }
    }
    const int numFlags = m_numBoneFlags;
    for (int i = 0; i < numFlags; i++)
    {
        clearFlag(i, 0x1c);
    }
}
