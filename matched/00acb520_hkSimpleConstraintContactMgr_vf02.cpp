// STATUS: 86.0% stock hkSimpleConstraintContactMgr::addContactPointImpl, same size; left: Havok's inline-asm hkToIntFast (fistp dword, ours fistp qword) and the stack slots it moves
// FLAGS: /O2 /Gy /GS- /EHs-c- /QIfist
// NAME: hkSimpleConstraintContactMgr::addContactPointImpl
// DOES: [Physics] Adds a contact point between two bodies, works out its friction and bounce, and lets listeners change or refuse it.
// NOTE: stock hkMath::hkToIntFast is inline asm (fld r; fistp dword). We use no inline asm: a volatile float gives the fstp/fld pair and
// /QIfist gives fistp qword, so two stack slots differ from the original.
#include <math.h>
typedef float hkReal;
typedef unsigned short hkUint16;
typedef unsigned char hkUint8;
typedef hkUint16 hkContactPointId;
namespace hkMath {
  __forceinline hkReal sqrt(hkReal r) { return (hkReal)::sqrt(r); }
  __forceinline int hkToIntFast(hkReal r) { volatile hkReal t = r; return (int)(long)t; }
}
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  hkVector4() {}
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  __forceinline hkReal dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
};
struct hkContactPoint {
  hkVector4 m_position, m_separatingNormal;
  const hkVector4& getPosition() const { return m_position; }
  const hkVector4& getNormal() const { return m_separatingNormal; }
  hkReal getDistance() const { return m_separatingNormal.w; }
};
struct hkCdBody {
  void* m_shape; int m_shapeKey; void* m_motion; const hkCdBody* m_parent;
  const hkCdBody* getParent() const { return m_parent; }
  __forceinline const hkCdBody* getRootCollidable() const { const hkCdBody* b = this; while (b->getParent()) b = b->getParent(); return b; }
};
struct hkCollidable : hkCdBody { signed char m_ownerOffset; };                // +0x10
struct hkMaterial { hkReal m_friction, m_restitution; };
struct hkRigidBody {
  char pad_0[0x5c];
  hkMaterial m_material;                                                      // +0x5c
  char pad_64[0x17c - 0x64];
  hkReal m_massInv;                                                           // +0x17c
  char pad_180[0x1d4 - 0x180];
  short m_numContactPointCallbacks;                                           // +0x1d4
  void getPointVelocity(const hkVector4& p, hkVector4& vecOut) const;         // 0x8c95e0
};
static __forceinline hkRigidBody* getRigidBody(const hkCdBody& b) {
  const hkCollidable* c = static_cast<const hkCollidable*>(b.getRootCollidable());
  return (hkRigidBody*)((char*)c + c->m_ownerOffset);
}
struct hkContactPointPropertiesInternal { hkReal m_impulseApplied, m_internalSolverData; };
struct hkContactPointMaterial {
  int m_userData;
  hkUint16 m_friction;
  hkUint8 m_restitution;
  hkUint8 m_pad;
  __forceinline void setFriction(hkReal r) { m_friction = (hkUint16)hkMath::hkToIntFast(r * 256.0f); }
  __forceinline void setRestitution(hkReal r) { m_restitution = (hkUint8)hkMath::hkToIntFast(r * 128.0f); }
  __forceinline hkReal getRestitution() const { return hkReal(m_restitution) * (1.0f / 128.0f); }
};
struct hkContactPointProperties : hkContactPointPropertiesInternal, hkContactPointMaterial { hkReal m_internalData; };
struct hkConstraintOwner {
  virtual void v0(); virtual void v1();
  virtual void addConstraintToCriticalLockedIsland(void* constraint);         // +0x08
  virtual void v3();
  virtual void addCallbackRequest(void* constraint, int request);             // +0x10
};
struct hkProcessCollisionOutput { void* m_firstFree; hkConstraintOwner* m_constraintOwner; hkConstraintOwner& owner() { return *m_constraintOwner; } };
struct hkDynamicsContactMgr;
enum { CONTACT_POINT_ACCEPT, CONTACT_POINT_REJECT };
struct hkContactPointAddedEvent {
  const hkCdBody& m_bodyA;                                                    // +0x00
  const hkCdBody& m_bodyB;                                                    // +0x04
  int m_type;                                                                 // +0x08
  void* m_callbackFiredFrom;                                                  // +0x0c
  hkContactPoint* m_contactPoint;                                             // +0x10
  const void* m_gskCache;                                                     // +0x14
  hkContactPointMaterial* m_contactPointProperties;                           // +0x18
  hkReal m_projectedVelocity;                                                 // +0x1c
  int m_status;                                                               // +0x20
  hkDynamicsContactMgr* m_internalContactMgr;                                 // +0x24
  const void* m_collisionInput;                                               // +0x28
  hkProcessCollisionOutput* m_collisionOutput;                                // +0x2c
  hkContactPointId m_contactPointId;                                          // +0x30
  hkUint16 m_nextProcessCallbackDelay;                                        // +0x32
  __forceinline hkContactPointAddedEvent(hkDynamicsContactMgr* mgr, const hkCdBody& a, const hkCdBody& b, hkContactPoint* cp, const void* cache,
      hkContactPointMaterial* props, hkReal vel, const void* input, hkProcessCollisionOutput* output, hkContactPointId id)
    : m_bodyA(a), m_bodyB(b), m_type(1), m_contactPoint(cp), m_gskCache(cache), m_contactPointProperties(props), m_projectedVelocity(vel),
      m_status(CONTACT_POINT_ACCEPT), m_internalContactMgr(mgr), m_collisionInput(input), m_collisionOutput(output), m_contactPointId(id), m_nextProcessCallbackDelay(0) {}
};
void fireContactPointAdded(void* world, hkContactPointAddedEvent& ev);        // 0xacc820
void fireContactPointAdded(hkRigidBody* body, hkContactPointAddedEvent& ev);  // 0xacc2e0
struct hkContactConstraintAtom { int m_0; hkUint16 m_numContactPoints; };
struct hkSimpleContactConstraintData {
  char pad[0x24];
  void* m_constraint;                                                         // +0x24 (this + 0x38)
  hkContactConstraintAtom* m_atom;                                            // +0x28 (this + 0x3c)
  hkContactPointId allocateContactPoint(hkConstraintOwner& owner, hkContactPoint** cpOut, hkContactPointProperties** propsOut);   // 0xade3a0
};
struct hkDynamicsContactMgr {
  virtual void v0(); virtual void v1();
  virtual hkContactPointId addContactPointImpl(const hkCdBody& a, const hkCdBody& b, const void* input, hkProcessCollisionOutput& output, const void* cache, hkContactPoint& cp);
  virtual void v3();
  virtual void removeContactPointImpl(hkContactPointId id, hkConstraintOwner& owner);   // +0x10
  int pad_4[2];
  void* m_world;                                                              // +0x0c
};
struct hkSimpleConstraintContactMgr : hkDynamicsContactMgr {
  hkUint16 m_reservedContactPoints;                                           // +0x10
  hkUint16 m_skipNextNprocessCallbacks;                                       // +0x12
  hkSimpleContactConstraintData m_contactConstraintData;                      // +0x14
  int m_40;
  char m_constraint[0x40];                                                    // +0x44
  virtual hkContactPointId addContactPointImpl(const hkCdBody& a, const hkCdBody& b, const void* input, hkProcessCollisionOutput& output, const void* cache, hkContactPoint& cp);
};

// FUNCTION: 00acb520
hkContactPointId hkSimpleConstraintContactMgr::addContactPointImpl(const hkCdBody& a, const hkCdBody& b, const void* input, hkProcessCollisionOutput& output, const void* cache, hkContactPoint& cp)
{
  int numContactPoints = m_contactConstraintData.m_atom->m_numContactPoints;
  if (m_reservedContactPoints + numContactPoints > 254)
    return 0xffff;
  hkRigidBody* bodyA = getRigidBody(a);
  hkRigidBody* bodyB = getRigidBody(b);
  if (numContactPoints == 0)
    output.m_constraintOwner->addConstraintToCriticalLockedIsland(m_constraint);
  hkContactPoint* newCp;
  hkContactPointProperties* props;
  hkContactPointId id = m_contactConstraintData.allocateContactPoint(output.owner(), &newCp, &props);
  *newCp = cp;
  hkReal projectedVelocity;
  {
    hkVector4 velA, velB;
    bodyA->getPointVelocity(cp.getPosition(), velA);
    bodyB->getPointVelocity(cp.getPosition(), velB);
    hkVector4 vel; vel.setSub4(velA, velB);
    projectedVelocity = vel.dot3(cp.getNormal());
  }
  props->setFriction(hkMath::sqrt(bodyA->m_material.m_friction * bodyB->m_material.m_friction));
  props->setRestitution(hkMath::sqrt(bodyA->m_material.m_restitution * bodyB->m_material.m_restitution));
  props->m_impulseApplied = 0.0f;
  hkContactPointAddedEvent event(this, a, b, &cp, cache, props, projectedVelocity, input, &output, id);
  fireContactPointAdded(m_world, event);
  if (bodyA->m_numContactPointCallbacks) fireContactPointAdded(bodyA, event);
  if (bodyB->m_numContactPointCallbacks) fireContactPointAdded(bodyB, event);
  if (event.m_status == CONTACT_POINT_REJECT) {
    removeContactPointImpl(id, *output.m_constraintOwner);
    return 0xffff;
  }
  m_skipNextNprocessCallbacks = event.m_nextProcessCallbackDelay;
  hkReal restitution = props->getRestitution();
  if (restitution == 0.0f && bodyA->m_numContactPointCallbacks == 0 && bodyB->m_numContactPointCallbacks == 0) {
    hkReal massInv = bodyA->m_massInv + bodyB->m_massInv;
    hkReal mass = 1.0f / (massInv + 1e-10f);
    props->m_impulseApplied = mass * -0.2f * projectedVelocity;
    props->m_internalSolverData = 0.0f;
    props->m_internalData = cp.getDistance();
  } else {
    output.m_constraintOwner->addCallbackRequest(m_contactConstraintData.m_constraint, 1);
  }
  return id;
}
