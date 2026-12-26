// STATUS: MATCH
// DOES: [Physics] Wakes a body and gives its motion two vectors (Probably: a push and its point); while the world is locked the order is kept for later.
// NAME: hkRigidBody_applyPointImpulseQueued
// hkRigidBody-style deferred call: if the world has critical operations locked, queue a world operation
// (type 0x1b) carrying two hkVector4s; otherwise activate() and forward to the motion's virtual.
template<class T> __forceinline T J_(T x) { return x ? x : x; }
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {
  void* allocateChunk(int nbytes, int cls);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
struct hkVector4 {
  float x, y, z, w;
  void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
};
struct OpData { hkVector4 a; hkVector4 b; };
struct hkEntity;
struct hkWorldOperation {
  char type;
  hkEntity* entity;
  OpData* data;
};
struct hkWorld {
  char pad_0[0x80];
  int m_criticalOperationsLockCount;
  void queueOperation(const hkWorldOperation& op);          // 0x00aa4660
};
struct hkMotion {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11();
  virtual void apply(const hkVector4& a, const hkVector4& b);   // +0x48
};
struct hkEntity {
  int pad_0[2];
  hkWorld* m_world;     // +0x08
  int pad_c[(0xa0 - 0xc) / 4];
  hkMotion m_motion;    // +0xa0
  void activate();      // 0x00ac27d0
  void apply(const hkVector4& a, const hkVector4& b);
};

// FUNCTION: 00ab36b0
void hkEntity::apply(const hkVector4& a, const hkVector4& b)
{
  if (J_(m_world) && m_world->m_criticalOperationsLockCount) {
    hkWorldOperation op;
    op.type = 0x1b;
    op.entity = this;
    op.data = (OpData*)hkThreadMemory::getInstance().allocateChunk(0x20, 4);
    op.data->a = b;
    op.data->b = a;
    m_world->queueOperation(op);
    return;
  }
  activate();
  m_motion.apply(a, b);
}
