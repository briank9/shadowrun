// STATUS: MATCH
// hkConstraintUtils::checkAndFixConstraint in stock Havok x87 form (setSub4/lengthSquared3/setInterpolate4); one no-code self-assign childPivotInChild.y fixes the first dot3 load order.
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Checks how far a constraint has come apart; when it is too far, warns and moves a body back.
// NAME: hkConstraintUtils_checkAndFixConstraint
typedef float hkReal;
typedef hkReal hkSimdReal;
typedef hkReal hkSimdRealParameter;
struct hkTransform;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  hkReal& operator()(int i) { return (&x)[i]; }
  const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) {
    x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  __forceinline hkSimdReal dot3(const hkVector4& a) const { return (x * a.x) + ( y * a.y ) + ( z * a.z ); }
  __forceinline hkSimdReal lengthSquared3() const { return this->dot3(*this); }
  __forceinline void setInterpolate4(const hkVector4& v0, const hkVector4& v1, hkSimdRealParameter rt) {
    hkReal t = hkReal(rt);
    hkReal s = 1.0f - t;
    hkVector4& d = *this;
    d(0) = s * v0(0) + t * v1(0);
    d(1) = s * v0(1) + t * v1(1);
    d(2) = s * v0(2) + t * v1(2);
    d(3) = s * v0(3) + t * v1(3);
  }
  void setTransformedPos(const hkTransform& t, const hkVector4& v);   // 0xb3bfa0
};

struct hkErrStream {
  char pad[0x10];
  hkErrStream(char* buf, int size);                  // 0xa4aa60
  ~hkErrStream();                                    // 0xa4a860
  hkErrStream& operator<<(const char* s);            // 0xa4a3f0
};
struct hkError {
  virtual void vf00();
  virtual void vf04();
  virtual void message(int level, int id, const char* msg, const char* file, int line);
};
extern hkError* DAT_0195b8f4;

struct hkMotion {
  virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C();
  virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
  virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
  virtual void vf30(); virtual void vf34(); virtual void vf38();
  virtual void setLinearVelocity(const hkVector4& v);
  virtual void setAngularVelocity(const hkVector4& v);
};

struct hkTransform { hkVector4 r[3]; hkVector4 t; };

struct hkRigidBody {
  char pad00[0xa0];
  hkMotion m_motion;                                 // +0xa0
  char padA4[0x0c];
  hkTransform m_transform;                           // +0xb0 (translation at +0xe0)
  char padF0[0x90];
  hkVector4 m_linVel;                                // +0x180
  hkVector4 m_angVel;                                // +0x190
  const hkTransform& getTransform() const { return m_transform; }
  const hkVector4& getPosition() const { return m_transform.t; }
  void setPosition(const hkVector4& pos);            // 0xab3530
  void activate();                                   // 0xac27d0
  const hkVector4& getLinearVelocity() const { return m_linVel; }
  const hkVector4& getAngularVelocity() const { return m_angVel; }
  void setLinearVelocity(const hkVector4& v) { activate(); m_motion.setLinearVelocity(v); }
  void setAngularVelocity(const hkVector4& v) { activate(); m_motion.setAngularVelocity(v); }
};

struct hkConstraintInstance {
  char pad00[0x14];
  hkRigidBody* m_entityA;                            // +0x14
  hkRigidBody* m_entityB;                            // +0x18
};

struct hkResult { int m_enum; };
struct hkBool { char m_bool; hkBool(bool b) { m_bool = (char)b; } };

int __cdecl Havok_PrepareRagdollConstraint(hkConstraintInstance* c, hkVector4& a, hkVector4& b);   // 0xb64fc0


// FUNCTION: 00b65220
hkBool __cdecl hk_00b65220(hkConstraintInstance* constraint, hkReal maxAllowedError, hkReal relativeFixupOnError) {
  hkVector4 childPivotInChild;
  hkVector4 parentPivotInParent;
  if (Havok_PrepareRagdollConstraint(constraint, childPivotInChild, parentPivotInParent) != 0) {
    return false;
  }
  childPivotInChild.y = childPivotInChild.y;
  if (childPivotInChild.lengthSquared3() > 1e-6f) {
    char buf[0x200];
    hkErrStream ostr(buf, 0x200);
    ostr << "Pivot of child rigid body (A) is expected to be aligned with the constraint at setup time.";
    DAT_0195b8f4->message(1, 0xabba5dff, buf,
      "G:\\dev\\external\\Havok\\4.5\\PC\\sdk\\include\\physics\\hkutilities\\constraint\\hkConstraintUtils.cpp", 0x103);
  }
  hkRigidBody* parentRigidBody = constraint->m_entityB;
  hkRigidBody* childRigidBody = constraint->m_entityA;
  hkVector4 parentPivotInWorld; parentPivotInWorld.setTransformedPos(parentRigidBody->getTransform(), parentPivotInParent);
  hkVector4 childPivotInWorld; childPivotInWorld.setTransformedPos(childRigidBody->getTransform(), childPivotInChild);
  hkVector4 error; error.setSub4(parentPivotInWorld, childPivotInWorld);
  if (error.lengthSquared3() > maxAllowedError * maxAllowedError) {
    hkVector4 newChildPosition;
    newChildPosition.setInterpolate4(parentPivotInWorld, parentRigidBody->getPosition(), relativeFixupOnError);
    childRigidBody->setPosition(newChildPosition);
    childRigidBody->setLinearVelocity(parentRigidBody->getLinearVelocity());
    childRigidBody->setAngularVelocity(parentRigidBody->getAngularVelocity());
    return true;
  }
  return false;
}
