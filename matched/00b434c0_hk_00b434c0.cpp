// COMPILER: RTM
// STATUS: 96.6% with VS2005 RTM (was 18.2% with SP1); left: 7 instructions in the reload order of the quaternion parts at the loop start
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Animation] Gives the pose of a ragdoll relative to the character instead of the world: takes the world pose and applies the inverse of the character transform to every bone.
// NAME: hkaRagdollInstance::getPoseModelSpace
// NOTE: the __restrict pointer to the inverse transform, the noalias marks and the second copy of the real part are no-code knobs that keep the quaternion loop-invariant.
struct hkQuaternion;
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  __forceinline void setZero4() { x = y = z = w = 0.0f; }
  __forceinline void set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
  __forceinline void mul4(const float& rs) { const float r = rs; x *= r; y *= r; z *= r; w *= r; }
  __forceinline void addMul4(const float& rs, const hkVector4& a) { const float r = rs; x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w; }
  __forceinline float dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
  __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
    const float ax = v1.x, ay = v1.y, az = v1.z;
    const float nx = ay * v2.z - az * v2.y;
    const float ny = az * v2.x - ax * v2.z;
    const float nz = ax * v2.y - ay * v2.x;
    set(nx, ny, nz, 0.0f);
  }
  __forceinline void setRotatedDir(const hkQuaternion& quat, const hkVector4& direction);
};
extern const hkVector4 hkQuadRealMinusHalf;                                 // 0xfeafd0
struct hkQuaternion {
  hkVector4 m_vec;
  __declspec(noalias) void setMul(const hkQuaternion& a, const hkQuaternion& b);                // 0x61bff0
};
__forceinline void hkVector4::setRotatedDir(const hkQuaternion& quat, const hkVector4& direction)
{
  hkVector4 minusHalf = hkQuadRealMinusHalf;
  const float qreal = quat.m_vec.w;
  const double qr2 = quat.m_vec.w;
  const double q2 = qr2 * qreal;
  hkVector4 q2minus1;
  q2minus1.x = minusHalf.x + q2; q2minus1.y = minusHalf.y + q2; q2minus1.z = minusHalf.z + q2; q2minus1.w = minusHalf.w + q2;
  hkVector4 ret;
  ret.setMul4(direction, q2minus1);
  const float imagDotDir = quat.m_vec.dot3(direction);
  ret.addMul4(imagDotDir, quat.m_vec);
  hkVector4 imagCrossDir;
  imagCrossDir.setCross(quat.m_vec, direction);
  ret.addMul4(qreal, imagCrossDir);
  setAdd4(ret, ret);
}
struct hkQsTransform {
  hkVector4 m_translation;
  hkQuaternion m_rotation;                                                  // +0x10
  hkVector4 m_scale;                                                        // +0x20
  __forceinline hkQsTransform() {}
  __declspec(noalias) void setInverse(const hkQsTransform& t);                                  // 0xb3e9b0
  __forceinline void setMul(const hkQsTransform& t1, const hkQsTransform& t2) {
    hkVector4 extraTrans;
    extraTrans.setRotatedDir(t1.m_rotation, t2.m_translation);
    m_translation.setAdd4(t1.m_translation, extraTrans);
    m_rotation.setMul(t1.m_rotation, t2.m_rotation);
    m_scale.setMul4(t1.m_scale, t2.m_scale);
  }
};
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
  hkQsTransform mfw;
  mfw.setInverse(worldFromModel);
  const hkQsTransform* __restrict pm = &mfw;
  const hkQsTransform& modelFromWorld = *pm;
  for (int i = 0; i < numBones; i++)
    poseModelSpaceOut[i].setMul(modelFromWorld, poseModelSpaceOut[i]);
}
