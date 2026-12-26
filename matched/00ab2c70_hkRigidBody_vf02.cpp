// STATUS: MATCH - hkpRigidBody::setShape; the callee 00ab27e0 is repeated as a static helper of the same file
// FLAGS: /O2 /Gy
// DOES: [Physics] Gives a body another shape and works out its size anew; while the world is locked the order is kept for later.
// NAME: hkRigidBody_setShape
__declspec(align(16)) struct hkVector4 { float x, y, z, w; };
struct hkReferencedObject {
  virtual ~hkReferencedObject();
  short m_memSizeAndFlags;
  short m_referenceCount;
  inline void addReference() { if (m_memSizeAndFlags != 0) ++m_referenceCount; }
  inline void removeReference() { if (m_memSizeAndFlags != 0) { --m_referenceCount; if (m_referenceCount == 0) delete this; } }
};
struct hkWorldOperation { unsigned char m_type; void* m_entity; const void* m_shape; };
struct hkpWorld {
  char pad0[0x7c];
  int m_pendingOperationsCount;
  int m_criticalLockCount;
  char pad1[4];
  bool m_blockExecutingPendingOperations;
  void queueOperation(const hkWorldOperation& op);
  void internal_executePendingOperations();
  inline bool areCritical() const { return m_criticalLockCount != 0; }
  inline void lockCriticalOperations() { ++m_criticalLockCount; }
  inline void unlockAndAttemptToExecutePendingOperations() { --m_criticalLockCount; if (!m_criticalLockCount && m_pendingOperationsCount) { if (!m_blockExecutingPendingOperations) internal_executePendingOperations(); } }
};
struct hkpRigidBody;
void hkWorld_preSetShape(hkpWorld* w, hkpRigidBody* b);
void hkWorld_postSetShape1(hkpWorld* w, hkpRigidBody* b);
void hkWorld_postSetShape2(hkpRigidBody* b);
void hkWorld_postSetShape3(hkpWorld* w, hkpRigidBody* b);
struct Coll { hkReferencedObject* shape; char pad[0x1c]; float val; };
static inline float hkMin(float a, float b) { return a < b ? a : b; }
static __declspec(noinline) void hk_ab27e0r(hkReferencedObject** c, const hkVector4& v) {
    float m = hkMin(hkMin(v.x, v.y), v.z); Coll* out = (Coll*)c;
    if (m < 0.5f) out->val = m * 0.2; else out->val = 0.1f;
}
__forceinline void hk_ab27e0(const hkVector4& v, hkReferencedObject** c) { hk_ab27e0r(c, v); }
__forceinline void Upd(const hkVector4& e, hkReferencedObject** c) { hk_ab27e0(e, c); }
__forceinline void Upd2(hkReferencedObject** c, const hkVector4& e) { hk_ab27e0(e, c); }
struct hkpRigidBody {
  char pad0[0x08];
  hkpWorld* m_world;
  int pad_c;
  hkReferencedObject* m_shape;
  char pad1[0x1c];
  float m_allowedPenetrationDepth;
  void computeRadius(const hkReferencedObject* s, hkVector4& ext);
  int setShape(hkReferencedObject* s);
};
// FUNCTION: 00ab2c70
int hkpRigidBody::setShape(hkReferencedObject* s) {
  if (m_world && m_world->m_criticalLockCount) {
    hkWorldOperation op; op.m_type = 5; op.m_entity = this; op.m_shape = s;
    m_world->queueOperation(op);
    return 0;
  }
  if (m_world) { m_world->lockCriticalOperations(); hkWorld_preSetShape(m_world, this); }
  hkReferencedObject* old = m_shape;
  m_shape = s; s->addReference();
  if (old) old->removeReference();
  { hkVector4 ext; computeRadius(s, ext);
  if (old && m_allowedPenetrationDepth != 3.40282e+38f) m_allowedPenetrationDepth = -1.0f;
  if (m_allowedPenetrationDepth <= 0) hk_ab27e0(ext, &m_shape);
  }
  if (m_world) hkWorld_postSetShape1(m_world, this);
  hkWorld_postSetShape2(this);
  if (m_world) { hkWorld_postSetShape3(m_world, this); m_world->unlockAndAttemptToExecutePendingOperations(); }
  return 1;
}
