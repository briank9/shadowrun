// COMPILER: RTM
// STATUS: MATCH
// NAME: hkaRagdollInstance::getPoseModelSpace
// DOES: [Animation] Gives the pose of a ragdoll relative to the character instead of the world: takes the world pose and applies the inverse of the character transform to every bone.
// NOTE: plain Havok form, vector helpers as in 00a48a00. The body of hkQuaternion::setMul must be visible: it tells the compiler that the
// call does not touch the inverse transform, so its quaternion can stay on the x87 stack through the loop.
// FLAGS: /O2 /Gy /EHs-c-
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
  __forceinline void setMul(const hkQsTransform& a, const hkQsTransform& b);
  void setInverse(const hkQsTransform& t);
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
  m_scale.setMul4(aTb.m_scale, bTc.m_scale);
}

inline __declspec(noinline) void hkQuaternion::setMul(const hkQuaternion& q0, const hkQuaternion& q1) {
  hkVector4 result;
  result.setCross(q0.m_vec, q1.m_vec);
  result.addMul4(q0.m_vec(3), q1.m_vec);
  result.addMul4(q1.m_vec(3), q0.m_vec);
  hkReal w = q0.m_vec(3) * q1.m_vec(3) - q0.m_vec.dot3(q1.m_vec);
  m_vec.x = result.x; m_vec.y = result.y; m_vec.z = result.z; m_vec.w = result.w;
  m_vec(3) = w;
}
struct hkaSkeleton { char pad_0[0x10]; int m_numBones; };
struct hkaRagdollInstance {
  char pad_0[0x20];
  const hkaSkeleton* m_skeleton;                                            // +0x20
  void getPoseWorldSpace(hkQsTransform* poseWorldSpaceOut);                 // 0xb432f0
  void getPoseModelSpace(hkQsTransform* poseModelSpaceOut, const hkQsTransform& worldFromModel);
};
// FUNCTION: 00b434c0
void hkaRagdollInstance::getPoseModelSpace(hkQsTransform* poseModelSpaceOut, const hkQsTransform& worldFromModel)
{
  getPoseWorldSpace(poseModelSpaceOut);
  const int numBones = m_skeleton->m_numBones;
  hkQsTransform modelFromWorld;
  modelFromWorld.setInverse(worldFromModel);
  for (int i = 0; i < numBones; i++)
    poseModelSpaceOut[i].setMul(modelFromWorld, poseModelSpaceOut[i]);
}
