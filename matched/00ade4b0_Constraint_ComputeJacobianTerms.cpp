// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Handles the new contact points between two bodies: reports them to the game and sets up the bounce.
// FILLER: J_(x) = x ? x : x emits no code; it only changes the x87 operand order
// FILLER: padU (an unused reference) is a no-code knob for the x87 operand order.
extern const float g_unusedPad;
__forceinline void padU() { const float& u = g_unusedPad; }
typedef float hkReal;
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkVector4() {}
  __forceinline hkVector4(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  inline hkReal& operator()(int i) { return (&x)[i]; }
  inline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  __forceinline void setSub4(const hkVector4& v0, const hkVector4& v1) { x = v0.x - v1.x; y = v0.y - v1.y; z = v0.z - v1.z; w = v0.w - v1.w; }
  __forceinline void add4(const hkVector4& v) { x += v.x; y += v.y; z += v.z; w += v.w; }
  __forceinline void setCrossA(const hkVector4& v1, const hkVector4& v2) { const hkReal nx = v1.y * v2.z - v1.z * v2.y; const hkReal ny = v1.z * v2.x - (v1.x * v2.z); const hkReal nz = v1.x * v2.y - v1.y * J_(&v2.x)[0]; this->set(nx, ny, nz, 0.0f); }
  __forceinline void setCrossB(const hkVector4& v1, const hkVector4& v2) { const hkReal nx = v1.y * v2.z - v1.z * v2.y; const hkReal ny = v1.z * v2.x - v1.x * v2.z; const hkReal nz = v1.x * v2.y - v1.y * v2.x; this->set(nx, ny, nz, 0.0f); }
  __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
    const hkReal nx = v1(1)*v2(2) - v1(2)*v2(1);
    const hkReal ny = v1(2)*v2(0) - v1(0)*v2(2);
    const hkReal nz = v1(0)*v2(1) - v1(1)*v2(0);
    this->set(nx, ny, nz, 0.0f);
  }
  __forceinline hkReal dot3(const hkVector4& a) const { return x * a.x + (y * a.y) + z * a.z; }
};
struct hkContactPoint {
  hkVector4 m_position; hkVector4 m_separatingNormal;
  const hkVector4& getPosition() const { return m_position; }
  const hkVector4& getNormal() const { return m_separatingNormal; }
  hkReal getDistance() const { return m_separatingNormal(3); }
};
struct hkContactPointMaterial {
  enum FlagEnum { CONTACT_IS_NEW = 1 };
  unsigned int m_userData; unsigned short m_friction; unsigned char m_restitution; unsigned char m_flags;
  hkReal getRestitution() const { return hkReal(m_restitution) * hkReal(1.0f / 128.0f); }
  hkReal getFriction() const { return hkReal(m_friction) * hkReal(1.0f / 256.0f); }
};
struct hkSolverResults { hkReal m_impulseApplied; hkReal m_internalSolverData; };
struct hkContactPointProperties : hkSolverResults, hkContactPointMaterial { hkReal m_internalDataA; };
struct hkSimpleContactConstraintAtom {
  int m_header; unsigned short m_numContactPoints, m_numReservedContactPoints; char pad8[0x28];
  hkContactPoint* getContactPoints() { return (hkContactPoint*)(this + 1); }
  hkContactPointProperties* getContactPointProperties() { return (hkContactPointProperties*)(getContactPoints() + m_numReservedContactPoints); }
};
struct hkVelocityAccumulator { char pad[0x40]; hkVector4 m_centerOfMass; const hkVector4& getCenterOfMassInWorld() const { return m_centerOfMass; } };
struct hkCollisionDispatcherInfo { char pad[0x70]; hkReal m_minRestitutionVelocity; };
struct hkCollisionInput { char pad[0x34]; hkCollisionDispatcherInfo* m_info; };
struct hkWorld { char pad[0x68]; hkCollisionInput* m_collisionInput; };
struct hkCollidable { char data[0x20]; };
struct hkMotion {
  char pad0[0xac]; hkReal m_invMass; hkVector4 m_linearVelocity; hkVector4 m_angularVelocity; // at entity + 0xd0
  hkReal getMassInv() const { return m_invMass; }
  __forceinline void getPointVelocityA(const hkVector4& p, const hkVector4& com, hkVector4& out) const {
    padU(); hkVector4 relPos; relPos.setSub4(p, com);
    out.setCrossA(m_angularVelocity, relPos);
    out.add4(m_linearVelocity);
  }
  __forceinline void getPointVelocityB(const hkVector4& p, const hkVector4& com, hkVector4& out) const {
    hkVector4 relPos; relPos.setSub4(p, com);
    out.setCrossB(m_angularVelocity, relPos);
    out.add4(m_linearVelocity);
  }
};
struct hkEntity {
  int pad0[2]; hkWorld* m_world; int padc; hkCollidable m_collidable; char pad30[0xa0];
  hkMotion m_motion; char pad1a0[0x34]; unsigned short m_numListeners;
  hkWorld* getWorld() const { return m_world; }
  hkCollidable* getCollidable() { return &m_collidable; }
  const hkMotion* getMotion() const { return &m_motion; }
};
struct hkConstraintInternal { char pad[0x12]; unsigned char m_flags; };
struct hkConstraintInstance {
  char pad[0x14]; hkEntity* m_entities[2]; char pad1c[0xc]; hkConstraintInternal* m_internal;
  hkEntity* getEntityA() const { return m_entities[0]; }
  hkEntity* getEntityB() const { return m_entities[1]; }
};
struct hkConstraintQueryIn { hkReal m_subStepDeltaTime; char pad[0x2c]; hkVelocityAccumulator* m_bodyA; hkVelocityAccumulator* m_bodyB; char pad38[0x10]; hkConstraintInstance* m_constraintInstance; };
struct hkResponseModifier;
struct hkContactPointConfirmedEvent {
  hkCollidable& m_collidableA; hkCollidable& m_collidableB; void* m_callbackFiredFrom;
  hkContactPoint* m_contactPoint; hkContactPointMaterial* m_contactPointProperties;
  hkReal m_rotateNormal; hkReal m_projectedVelocity; int m_type; void* m_constraintOwner;
  __forceinline hkContactPointConfirmedEvent(int type, hkCollidable& a, hkCollidable& b, hkContactPoint* cp, hkContactPointMaterial* p, hkReal rot, hkReal vel, void* o)
   : m_collidableA(a), m_collidableB(b), m_contactPoint(cp), m_contactPointProperties(p), m_rotateNormal(rot), m_projectedVelocity(vel), m_type(type), m_constraintOwner(o) {}
};
struct hkSimpleConstraintUtilCollideParams { hkVector4 m_direction; hkReal m_friction, m_restitution, m_externalSeperatingVelocity, m_extraSeparatingVelocity, m_extraSlope; };
void hkWorldCallbackUtil_fireContactPointConfirmed(hkWorld*, hkContactPointConfirmedEvent&);
void hkEntityCallbackUtil_fireContactPointConfirmed(hkEntity*, hkContactPointConfirmedEvent&);
void collideContact(void* owner, const hkContactPoint& cp, hkSimpleConstraintUtilCollideParams& params, hkEntity* a, hkEntity* b, hkVelocityAccumulator* accA, hkVelocityAccumulator* accB, hkReal& impulseOut);

// FUNCTION: 00ade4b0
void Constraint_ComputeJacobianTerms(void* solver, const hkConstraintQueryIn& in, hkSimpleContactConstraintAtom* atom)
{
  hkConstraintInstance* instance = in.m_constraintInstance;
  hkContactPointProperties* cpp = atom->getContactPointProperties();
  hkContactPoint* cp = atom->getContactPoints();
  hkEntity* entityA = instance->getEntityA();
  hkEntity* entityB = instance->getEntityB();
  for (int i = atom->m_numContactPoints - 1; i >= 0; cp++, cpp++, i--) {
    if (cpp->m_flags & hkContactPointMaterial::CONTACT_IS_NEW) {
      hkVector4 velA; entityA->getMotion()->getPointVelocityA(cp->getPosition(), in.m_bodyA->getCenterOfMassInWorld(), velA);
      hkVector4 velB; entityB->getMotion()->getPointVelocityB(cp->getPosition(), in.m_bodyB->getCenterOfMassInWorld(), velB);
      hkVector4 relVel; relVel.setSub4(velA, velB);
      hkReal projVel = relVel.dot3(cp->getNormal());
      hkContactPointConfirmedEvent event(1, *entityA->getCollidable(), *entityB->getCollidable(), cp, cpp, 0.0f, projVel, solver);
      hkWorld* world = entityA->getWorld();
      hkWorldCallbackUtil_fireContactPointConfirmed(world, event);
      if (entityA->m_numListeners) hkEntityCallbackUtil_fireContactPointConfirmed(entityA, event);
      if (entityB->m_numListeners) hkEntityCallbackUtil_fireContactPointConfirmed(entityB, event);
      hkReal restitution = cpp->getRestitution();
      if (event.m_projectedVelocity < -world->m_collisionInput->m_info->m_minRestitutionVelocity && restitution > 0.3f) {
        hkSimpleConstraintUtilCollideParams params;
        params.m_direction = cp->getNormal();
        params.m_friction = cpp->getFriction();
        params.m_restitution = restitution;
        params.m_extraSeparatingVelocity = 0.0f;
        params.m_extraSlope = 0.0f;
        params.m_externalSeperatingVelocity = event.m_projectedVelocity;
        hkReal impulse;
        collideContact(solver, *cp, params, entityA, entityB, in.m_bodyA, in.m_bodyB, impulse);
        cpp->m_impulseApplied = 0.0f;
        cpp->m_internalDataA = cp->m_separatingNormal(3);
      } else {
        hkReal sumInvMass = entityA->getMotion()->getMassInv() + entityB->getMotion()->getMassInv();
        hkReal virtMass = 1.0f / (sumInvMass + 1e-10f);
        cpp->m_impulseApplied = virtMass * -0.2f * event.m_projectedVelocity * (1.0f + cpp->getRestitution());
        hkReal push = event.m_projectedVelocity * cpp->getRestitution() * in.m_subStepDeltaTime;
        push = push * -1.3f;
        cpp->m_internalSolverData = push;
        cpp->m_internalDataA = push + cp->m_separatingNormal(3);
      }
      cpp->m_flags &= ~hkContactPointMaterial::CONTACT_IS_NEW;
    }
  }
  instance->m_internal->m_flags &= ~1;
}
