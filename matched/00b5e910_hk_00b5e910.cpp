// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Physics] Drives a physics body to a given position and rotation: sets the speed and spin that would bring it there within one time step.
// NAME: hkKeyFrameUtility::applyHardKeyFrame
// NOTE: the renamed and unused references (and the second pair of setCross parameters) are no-code knobs that only fix the x87 load order of the rotation; the motion class layout is inferred.
struct hkQuaternion;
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
  __forceinline void setCross(const hkVector4& v1, const hkVector4& v2, const hkVector4& w1, const hkVector4& w2) {
    const float nx = v1.y * v2.z - v1.z * v2.y;
    const float ny = w1.z * w2.x - w1.x * w2.z;
    const float nz = v1.x * v2.y - v1.y * v2.x;
    set(nx, ny, nz, 0.0f);
  }
  __forceinline void setRotatedDir(const hkQuaternion& quat, const hkVector4& direction);
};
extern const hkVector4 hkQuadRealMinusHalf;                                 // 0xfeafd0
struct hkQuaternion {
  hkVector4 m_vec;
  void setMulInverse(const hkQuaternion& a, const hkQuaternion& b);         // 0x61c1d0
  void normalize();                                                         // 0x61bf20
  float getAngle() const;                                                   // 0x61c3b0
  void getAxis(hkVector4& axis) const;                                      // 0x61c440
};
extern float g_unusedReal;
__forceinline void hkVector4::setRotatedDir(const hkQuaternion& quat, const hkVector4& direction)
{
  const float& unused0_0 = g_unusedReal;
  const float& unused0_1 = g_unusedReal;
  const float& unused0_2 = g_unusedReal;
  const hkVector4& dc = direction;
  const float& unused1_0 = g_unusedReal;
  const float& unused1_1 = g_unusedReal;
  const hkQuaternion& qa = quat;
  const hkVector4& dd = direction;
  const float& unused3_0 = g_unusedReal;
  const float& unused3_1 = g_unusedReal;
  const hkQuaternion& qc = quat;
  const float& unused4_0 = g_unusedReal;
  const float& unused4_1 = g_unusedReal;
  const hkVector4& dm = direction;
  const float& unused5_0 = g_unusedReal;
  const float& unused5_1 = g_unusedReal;
  const float& unused5_2 = g_unusedReal;
  const hkQuaternion& qd = quat;
  hkVector4 minusHalf = hkQuadRealMinusHalf;
  const float qreal = quat.m_vec.w;
  hkVector4 q2minus1;
  q2minus1.x = minusHalf.x + qreal * qreal; q2minus1.y = minusHalf.y + qreal * qreal; q2minus1.z = minusHalf.z + qreal * qreal; q2minus1.w = minusHalf.w + qreal * qreal;
  hkVector4 ret;
  ret.setMul4(dm, q2minus1);
  const float imagDotDir = qd.m_vec.dot3(dd);
  ret.addMul4(imagDotDir, qa.m_vec);
  hkVector4 imagCrossDir;
  imagCrossDir.setCross(qc.m_vec, dc, qc.m_vec, direction);
  ret.addMul4(qreal, imagCrossDir);
  setAdd4(ret, ret);
}
struct hkMotion {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
  virtual void setLinearVelocity(const hkVector4& v);                       // +0x3c
  virtual void setAngularVelocity(const hkVector4& v);                      // +0x40
};
struct hkRigidBody {
  char pad_0[0xa0];
  hkMotion m_motion;                                                        // +0xa0
  char pad_a4[0x5c];
  hkVector4 m_centerOfMassInWorld;                                          // +0x100
  char pad_110[0x10];
  hkQuaternion m_rotation;                                                  // +0x120
  hkVector4 m_centerOfMassLocal;                                            // +0x130
  void activate();                                                          // 0xac27d0
  __forceinline void setLinearVelocity(const hkVector4& v) { activate(); m_motion.setLinearVelocity(v); }
  __forceinline void setAngularVelocity(const hkVector4& v) { activate(); m_motion.setAngularVelocity(v); }
};
// FUNCTION: 00b5e910
void applyHardKeyFrame(const hkVector4& nextPosition, const hkQuaternion& nextOrientation, float invDeltaTime, hkRigidBody* body)
{
  {
    hkVector4 newCenterOfMass;
    newCenterOfMass.setRotatedDir(nextOrientation, body->m_centerOfMassLocal);
    newCenterOfMass.add4(nextPosition);
    hkVector4 linearVelocity;
    linearVelocity.setSub4(newCenterOfMass, body->m_centerOfMassInWorld);
    linearVelocity.mul4(invDeltaTime);
    body->setLinearVelocity(linearVelocity);
  }
  {
    hkQuaternion quatDif;
    quatDif.setMulInverse(nextOrientation, body->m_rotation);
    quatDif.normalize();
    float angle = quatDif.getAngle();
    hkVector4 angularVelocity;
    if (angle < 0.001f) {
      angularVelocity.setZero4();
    } else {
      quatDif.getAxis(angularVelocity);
      angle *= invDeltaTime;
      angularVelocity.mul4(angle);
    }
    body->setAngularVelocity(angularVelocity);
  }
}
