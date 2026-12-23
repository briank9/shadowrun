// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /EHs-c-
// NAME: hkSimpleConstraintContactMgr::processContact
// DOES: [Physics] Takes over the new contact points between two bodies for this step and tells the listeners about them.
typedef float hkReal;
typedef unsigned short hkUint16;
struct hkVector4 { hkReal x, y, z, w; __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; } };
struct hkContactPoint { hkVector4 m_position; hkVector4 m_separatingNormal; };
struct hkCollidable { char pad_0[0x10]; signed char m_ownerOffset; };
struct hkEntity { char pad_0[0x6a]; hkUint16 m_processContactCallbackDelay; char pad_6c[0x168]; short m_numCallbacks; };
struct hkProcessCdPoint { hkContactPoint m_contact; int m_contactPointId; int pad[3]; };                    // 0x30
struct hkProcessCollisionData {
  hkProcessCdPoint* m_firstFreeContactPoint;
  void* m_constraintOwner;
  int pad_8[2];
  hkProcessCdPoint m_contactPoints[256];
};
struct PropsBase { int a, b; };
struct Props2 { int c; };
struct hkContactPointProperties : PropsBase, Props2 { int d, e; };                                          // 0x14
struct hkSimpleContactConstraintAtom {
  int m_0;
  hkUint16 m_numContactPoints;
  hkUint16 m_numReservedContactPoints;
  __forceinline hkContactPoint* getContactPoints() { return (hkContactPoint*)((char*)this + 0x30); }
  __forceinline hkContactPointProperties* getContactPointProperties() { return (hkContactPointProperties*)&getContactPoints()[m_numReservedContactPoints]; }
};
struct hkSimpleContactConstraintData {
  char pad[0xc];
  unsigned char* m_idToIndex;                 // +0x0c (this + 0x20)
  char pad2[0x18];
  hkSimpleContactConstraintAtom* m_atom;      // +0x28 (this + 0x3c)
  __forceinline hkContactPoint& getContactPoint(int id) { int index = m_idToIndex[id]; return m_atom->getContactPoints()[index]; }
  __forceinline hkContactPointProperties* getContactPointProperties(int id) { int index = m_idToIndex[id]; return &m_atom->getContactPointProperties()[index]; }
};
struct hkSimpleConstraintContactMgr;
struct hkContactProcessEvent {
  const hkCollidable& m_collidableA;
  const hkCollidable& m_collidableB;
  void* m_callbackFiredFrom;
  hkProcessCollisionData& m_collisionData;
  void* m_contactPointProperties[256];
  hkSimpleConstraintContactMgr* m_internalContactMgr;
  hkContactProcessEvent(hkSimpleConstraintContactMgr* m, const hkCollidable& x, const hkCollidable& y, hkProcessCollisionData& d)
    : m_collidableA(x), m_collidableB(y), m_collisionData(d), m_internalContactMgr(m) {}
};
void fireContactProcess(void* world, hkContactProcessEvent& ev);     // 0xacc910
void fireContactProcess(hkEntity* b, hkContactProcessEvent& ev);     // 0xacc3d0
static __forceinline hkEntity* getEntity(const hkCollidable* c) { return (hkEntity*)((char*)c + c->m_ownerOffset); }
template<class T> inline T hkMin(T a, T b) { return a < b ? a : b; }
struct hkSimpleConstraintContactMgr {
  char pad_0[0xc];
  void* m_world;                              // +0x0c
  hkUint16 m_reservedContactPoints;           // +0x10
  hkUint16 m_skipNextNprocessCallbacks;       // +0x12
  hkSimpleContactConstraintData m_contactConstraintData;   // +0x14
  void vf05(const hkCollidable& a, const hkCollidable& b, const void* input, hkProcessCollisionData& collisionData);
};

// FUNCTION: 00acb8a0
void hkSimpleConstraintContactMgr::vf05(const hkCollidable& a, const hkCollidable& b, const void* input, hkProcessCollisionData& collisionData)
{
  if (m_skipNextNprocessCallbacks-- == 0) {
    hkEntity* ba = getEntity(&a);
    hkEntity* bb = getEntity(&b);
    m_skipNextNprocessCallbacks = hkMin(ba->m_processContactCallbackDelay, bb->m_processContactCallbackDelay);
    hkContactProcessEvent ev(this, a, b, collisionData);
    hkProcessCdPoint* p = collisionData.m_contactPoints;
    void** out = ev.m_contactPointProperties;
    while (p < collisionData.m_firstFreeContactPoint) { *out++ = m_contactConstraintData.getContactPointProperties(p->m_contactPointId); p++; }
    fireContactProcess(m_world, ev);
    if (ba->m_numCallbacks) fireContactProcess(ba, ev);
    if (bb->m_numCallbacks) fireContactProcess(bb, ev);
  }
  const hkProcessCdPoint* end = collisionData.m_firstFreeContactPoint;
  for (const hkProcessCdPoint* p = &collisionData.m_contactPoints[0]; p < end; p++)
    m_contactConstraintData.getContactPoint(p->m_contactPointId) = p->m_contact;
}
