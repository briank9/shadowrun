// STATUS: MATCH - hkCharacterProxy fuzzy contact distance
// NOTE: noalias on getPointVelocity is a no-code knob: the type byte is then read before the zero stores.
// FLAGS: /O2 /Gy
// DOES: [Physics] Tells how different two contact points are by normal, distance and speed.
// NAME: hkCharacterProxy_fuzzyPointDistance
typedef float hkReal;
__declspec(align(16)) struct hkVector4 {
  hkReal x, y, z, w;
  inline void setZero4() { x = y = z = w = 0; }
  inline hkReal dot3(const hkVector4& a) const { return (y * a.y) + (x * a.x) + (z * a.z); }
  inline hkReal lengthSquared3() const { return this->dot3(*this); }
  inline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
};
struct hkpRigidBody { __declspec(noalias) void getPointVelocity(const hkVector4& p, hkVector4& vel) const; };
struct hkpCollidable { char pad0[0x10]; signed char m_ownerOffset; char pad1[7]; unsigned char m_type; signed char getType() const { return m_type; } };
inline hkpRigidBody* hkGetRigidBody(const hkpCollidable* c) { if (c->m_type == 1) return (hkpRigidBody*)((char*)c + c->m_ownerOffset); return 0; }
struct hkpRootCdPoint { hkVector4 m_position; hkVector4 m_normal; char pad[8]; const hkpCollidable* m_rootCollidableB; };
struct hkpCharacterProxy {
  char pad[0x60];
  hkReal m_contactAngleSensitivity;
  hkReal fuzzyPointDistance(const hkpRootCdPoint& a, const hkpRootCdPoint& b) const;
};
// FUNCTION: 00b5d530
hkReal hkpCharacterProxy::fuzzyPointDistance(const hkpRootCdPoint& a, const hkpRootCdPoint& b) const {
  hkReal ang = 1.0f - a.m_normal.dot3(b.m_normal); ang *= m_contactAngleSensitivity * m_contactAngleSensitivity;
  hkReal dist = a.m_normal.w - b.m_normal.w; dist *= dist;
  hkVector4 va; va.setZero4();
  { hkpRigidBody* r = hkGetRigidBody(a.m_rootCollidableB); if (r) r->getPointVelocity(a.m_position, va); }

  hkVector4 vb; vb.setZero4();
  { hkpRigidBody* r = hkGetRigidBody(b.m_rootCollidableB); if (r) r->getPointVelocity(b.m_position, vb); }
  hkVector4 dv; dv.setSub4(va, vb); hkReal v2 = (float)dv.lengthSquared3();
  return v2 * 0.1f + ang * 10.0f + dist;
}
