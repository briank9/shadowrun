// STATUS: 75.8% exact size, same instructions; left: Havok's inline-asm hkToIntFast (fistp dword, ours fistp qword) and the stack slots that the 8-byte temporary moves
// NAME: hkSimpleConstraintContactMgr::addToi
// DOES: [Physics] Handles a time-of-impact contact between two bodies: works out its friction and bounce, and lets listeners on the world and on both bodies change the impact speed or refuse the contact.
// SIZE: 343
// NOTE: stock hkMath::hkToIntFast is inline asm (fld r; fistp dword). We use no inline asm: a volatile reference gives the fstp/fld pair, /QIfist the fistp.
// FLAGS: /O2 /Gy /GS- /EHs-c- /QIfist
#include <math.h>
typedef float hkReal;
typedef unsigned short hkUint16;
typedef unsigned char hkUint8;
typedef hkUint16 hkContactPointId;
namespace hkMath { __forceinline int Fist(volatile hkReal& t) { return (int)t; }
  __forceinline hkReal sqrt(hkReal r) { return (hkReal)::sqrt(r); }
  __forceinline int hkToIntFast(hkReal r) { volatile hkReal& t = r; return (int)t; }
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
struct hkToiPointAddedEvent {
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
  hkReal m_toi;                                                               // +0x30
  __forceinline hkToiPointAddedEvent(hkDynamicsContactMgr* mgr, const hkCdBody& a, const hkCdBody& b, hkContactPoint* cp, const void* cache,
      hkContactPointMaterial* props, hkReal vel, const void* input, hkProcessCollisionOutput* output, hkReal toi)
    : m_bodyA(a), m_bodyB(b), m_type(0), m_contactPoint(cp), m_gskCache(cache), m_contactPointProperties(props), m_projectedVelocity(vel),
      m_status(CONTACT_POINT_ACCEPT), m_internalContactMgr(mgr), m_collisionInput(input), m_collisionOutput(output), m_toi(toi) {}
};
void fireContactPointAdded(void* world, hkToiPointAddedEvent& ev);        // 0xacc820
void fireContactPointAdded(hkRigidBody* body, hkToiPointAddedEvent& ev);  // 0xacc2e0
struct hkDynamicsContactMgr {
  virtual void v0();
  int pad_4[2];
  void* m_world;                                                              // +0x0c
};
struct hkSimpleConstraintContactMgr : hkDynamicsContactMgr {
  int addToi(const hkCdBody& a, const hkCdBody& b, const void* input, hkProcessCollisionOutput& output, hkReal toi, hkContactPoint& cp, const void* cache, hkReal& projectedVelocity, hkContactPointMaterial& properties);
};

// FUNCTION: 00acb0f0
int hkSimpleConstraintContactMgr::addToi(const hkCdBody& a, const hkCdBody& b, const void* input, hkProcessCollisionOutput& output, hkReal toi, hkContactPoint& cp, const void* cache, hkReal& projectedVelocity, hkContactPointMaterial& properties)
{
  hkRigidBody* bodyA = getRigidBody(a);
  hkRigidBody* bodyB = getRigidBody(b);
  properties.setFriction(hkMath::sqrt(bodyA->m_material.m_friction * bodyB->m_material.m_friction));
  properties.setRestitution(hkMath::sqrt(bodyA->m_material.m_restitution * bodyB->m_material.m_restitution));
  hkToiPointAddedEvent event(this, a, b, &cp, cache, &properties, projectedVelocity, input, &output, toi);
  fireContactPointAdded(m_world, event);
  if (bodyA->m_numContactPointCallbacks) fireContactPointAdded(bodyA, event);
  if (bodyB->m_numContactPointCallbacks) fireContactPointAdded(bodyB, event);
  projectedVelocity = event.m_projectedVelocity;
  return event.m_status;
}
