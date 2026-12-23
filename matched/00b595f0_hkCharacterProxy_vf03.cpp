// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Turns one contact point of the character into a surface for the movement solver: plane with the keep distance taken off, friction values, velocity of the touched body and priority. If the character is inside the surface it adds velocity to push it out.
// NAME: hkpCharacterProxy::extractSurfaceConstraintInfo
// NOTE: no-code knobs in add4: Pad() (returns its argument) and (&x)[0] only choose the x87 operand order.
typedef float hkReal;
struct hkSimdReal { hkReal m_real; __forceinline hkSimdReal(const hkReal& x) : m_real(x) {} __forceinline operator hkReal() const { return m_real; } };
__forceinline hkReal Pad(hkReal a) { hkReal q = a; return q; }
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkVector4() {}
  __forceinline hkVector4& operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void setZero4() { x = y = z = w = 0.0f; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  __forceinline void add4(const hkVector4& a) { x = x + Pad(a.x); y += a.y; z = (&z)[0] + (&a.z)[0]; w = Pad(w) + Pad(a.w); }
  __forceinline void mul4(hkReal rs) { hkReal r = hkReal(rs); x *= r; y *= r; z *= r; w *= r; }
  __forceinline void setMul4(hkReal rs, const hkVector4& a) { hkReal r = hkReal(rs); x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
  __forceinline void addMul4(hkReal rs, const hkVector4& a) { hkReal r = hkReal(rs); x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w; }
  __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
    const hkReal nx = v1.y * v2.z - v1.z * v2.y; const hkReal ny = v1.z * v2.x - v1.x * v2.z; const hkReal nz = v1.x * v2.y - v1.y * v2.x;
    x = nx; y = ny; z = nz; w = 0.0f;
  }
  __forceinline hkSimdReal dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
};
struct hkContactPoint { hkVector4 m_position; hkVector4 m_separatingNormal; };
struct hkpRigidBody; struct hkpCollidable {
  const void* m_shape; int m_shapeKey; const void* m_motion; const hkpCollidable* m_parent;
  signed char m_ownerOffset; char pad11[7]; signed char m_type;     // +0x18
  __forceinline void* getOwner() const { return (void*)((const char*)this + m_ownerOffset); }
};
__forceinline hkpRigidBody* hkpGetRigidBody(const hkpCollidable* c) { return c->m_type == 1 ? (hkpRigidBody*)c->getOwner() : 0; }
struct hkpRootCdPoint { hkContactPoint m_contact; const hkpCollidable* m_rootCollidableA; int m_shapeKeyA; const hkpCollidable* m_rootCollidableB; int m_shapeKeyB; };
struct hkpSurfaceConstraintInfo { hkVector4 m_plane; hkVector4 m_velocity; hkReal m_staticFriction, m_extraUpStaticFriction, m_extraDownStaticFriction, m_dynamicFriction; int m_priority; };
struct hkSweptTransform { hkVector4 m_centerOfMass0, m_centerOfMass1; hkVector4 m_rotation0, m_rotation1, m_centerOfMassLocal; __forceinline hkReal getInvDeltaTimeSr() const { return m_centerOfMass1(3); } };
struct hkpRigidBody {
  char pad0[0xa8]; unsigned char m_motionType; char pada9[0xf0 - 0xa9];
  hkSweptTransform m_sweptTransform;          // +0xf0
  hkVector4 m_deltaAngle;                     // +0x140
  __forceinline int getMotionType() const { return m_motionType; }
  __forceinline bool isFixedOrKeyframed() const { return m_motionType == 7 || m_motionType == 6; }
  void getPointVelocity(const hkVector4& p, hkVector4& vecOut) const;   // 0x8c95e0
};
struct hkpCharacterProxy {
  virtual void v0();
  char pad4[0x34 - 4];
  hkReal m_dynamicFriction, m_staticFriction; char pad3c[0x14];
  hkReal m_extraUpStaticFriction, m_extraDownStaticFriction, m_keepDistance;   // +0x50
  char pad5c[0xa8 - 0x5c]; hkReal m_penetrationRecoverySpeed;                  // +0xa8
  void extractSurfaceConstraintInfo(const hkpRootCdPoint& hit, hkpSurfaceConstraintInfo& surface, hkReal timeTravelled) const;
};
// FUNCTION: 00b595f0
void hkpCharacterProxy::extractSurfaceConstraintInfo(const hkpRootCdPoint& hit, hkpSurfaceConstraintInfo& surface, hkReal timeTravelled) const
{
  surface.m_plane = hit.m_contact.m_separatingNormal;
  surface.m_plane(3) -= m_keepDistance;
  surface.m_staticFriction = m_staticFriction;
  surface.m_dynamicFriction = m_dynamicFriction;
  surface.m_extraUpStaticFriction = m_extraUpStaticFriction;
  surface.m_extraDownStaticFriction = m_extraDownStaticFriction;
  surface.m_velocity.setZero4();
  surface.m_priority = 0;
  const hkpRigidBody* body = hkpGetRigidBody(hit.m_rootCollidableB);
  if (body) {
    if (body->isFixedOrKeyframed()) {
      body->getPointVelocity(hit.m_contact.m_position, surface.m_velocity);
    } else {
      const hkSweptTransform& st = body->m_sweptTransform;
      hkVector4 linVel;
      linVel.setSub4(st.m_centerOfMass1, st.m_centerOfMass0);
      linVel.mul4(st.getInvDeltaTimeSr());
      hkVector4 angVel;
      angVel.setMul4(st.getInvDeltaTimeSr(), body->m_deltaAngle);
      hkVector4 arm;
      arm.setSub4(hit.m_contact.m_position, st.m_centerOfMass1);
      surface.m_velocity.setCross(angVel, arm);
      surface.m_velocity.add4(linVel);
    }
    surface.m_plane(3) -= hkReal(surface.m_velocity.dot3(surface.m_plane)) * timeTravelled;
    if (body->getMotionType() == 7) surface.m_priority = 2;
    if (body->getMotionType() == 6) surface.m_priority = 1;
  }
  if (surface.m_plane(3) < -1.1920929e-7f) {
    surface.m_velocity.addMul4(-surface.m_plane(3) * m_penetrationRecoverySpeed, hit.m_contact.m_separatingNormal);
    surface.m_plane(3) = 0.0f;
  }
}
