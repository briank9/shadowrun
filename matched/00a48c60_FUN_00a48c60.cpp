// STATUS: MATCH (verbatim Havok 5.1 FPU setRotatedDir from 00a487d0 + add4(parent translation) + __forceinline hkVector4 operator=)
// FLAGS: /O2 /Gy
// DOES: [Animation] Sets all bones with a locked position back to their place in the basic pose, relative to the present parent bone.
// NAME: hkaSkeletonUtils_LockTranslationsToReference
typedef float hkReal;
typedef float hkSimdReal;
struct hkQuadReal { hkReal x, y, z, w; };
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  inline hkQuadReal& getQuad() { return reinterpret_cast<hkQuadReal&>(x); }
  inline hkReal& operator()(int i) { return (&x)[i]; }
  inline const hkReal& operator()(int i) const { return (&x)[i]; }
  inline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
  inline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
  inline void addMul4(hkSimdReal rs, const hkVector4& a) { hkReal r = hkReal(rs); x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w; }
  inline void addMul4(const hkVector4& a, const hkVector4& b) { x += a.x * b.x; y += a.y * b.y; z += a.z * b.z; w += a.w * b.w; }
  inline void setAddMul4(const hkVector4& a, const hkVector4& m0, const hkVector4& m1) { x = a.x + m0.x * m1.x; y = a.y + m0.y * m1.y; z = a.z + m0.z * m1.z; w = a.w + m0.w * m1.w; }
  inline void setBroadcast(const hkVector4& v, int i) { hkReal r = (&v.x)[i]; x = r; y = r; z = r; w = r; }
  inline hkSimdReal dot3(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
  inline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  inline void setCross(const hkVector4& v1, const hkVector4& v2) {
    const hkReal nx = v1(1)*v2(2) - v1(2)*v2(1);
    const hkReal ny = v1(2)*v2(0) - v1(0)*v2(2);
    const hkReal nz = v1(0)*v2(1) - v1(1)*v2(0);
    this->set(nx, ny, nz, 0.0f);
  }
  inline void add4(const hkVector4& v) { x += v.x; y += v.y; z += v.z; w += v.w; }
  __forceinline hkVector4& operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
  __forceinline void setRotatedDir(const struct hkQuaternion& q, const hkVector4& d);
};

struct hkQuaternion {
  hkVector4 m_vec;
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

struct hkBone {
  const char* name;
  bool lockTranslation;
};
struct hkSkeleton {
  const char* name;
  short* parentIndices;
  int numParentIndices;
  hkBone** bones;
  int numBones;
  hkQsTransform* referencePose;
};

// FUNCTION: 00a48c60
void FUN_00a48c60(const hkSkeleton* skeleton, hkQsTransform* model) {
  int count = skeleton->numBones;
  for (int i = 0; i < count; ++i) {
    short parent = skeleton->parentIndices[i];
    if (skeleton->bones[i]->lockTranslation) {
      const hkQsTransform& pose = skeleton->referencePose[i];
      const hkVector4& local = pose.m_translation;
      if (parent != -1) {
        const hkQsTransform& p = model[parent];
        model[i].m_translation.setRotatedDir(p.m_rotation, local);
        model[i].m_translation.add4(p.m_translation);
      } else {
        model[i].m_translation = local;
      }
    }
  }
}
