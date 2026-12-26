// STATUS: MATCH
// DOES: [Physics] Adds a constraint to the world, with its own action when it has one; while the world is locked the order is kept for later.
// NAME: hkWorld_addConstraint
// Havok hkpWorld add-style op: queue while locked (op type 8), else run now and return the callee's result.
struct hkBool {
  char m_bool;
  hkBool(bool b) { m_bool = (char)b; }
  hkBool(const hkBool& o) : m_bool(o.m_bool) {}
  operator bool() const { return m_bool != 0; }
};
struct BaseOperation { unsigned char m_type; BaseOperation(unsigned char t) : m_type(t) {} };
struct hkpEntity;
struct AddOp : public BaseOperation {
  hkpEntity* m_entity;
  AddOp() : BaseOperation(8) {}
};
struct Range { int a; int b; };
struct Src {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void get(hkBool b, Range* out);
};
struct Shape {
  virtual void v0(); virtual void v1(); virtual void v2();
  virtual int getType();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
  virtual void v10();
  virtual void update();
  char pad_4[0x14];
  Src* m_src;
  short m_a;
  short m_b;
  __forceinline void ensureRange() {
    if (m_a == 0) {
      Range r;
      m_src->get(hkBool(true), &r);
      m_a = (short)r.a;
      m_b = (short)r.b;
    }
  }
};
struct Motion { char pad_0[8]; int m_x; };
struct hkpEntity {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual int getType();
  char pad_4[8];
  Shape* m_shape;
  char pad_10[0x28];
  Motion* m_motion;
  void prepare();
};
struct hkpPendingOperations {
  void queueOperation(const BaseOperation* op);
  void executeAllPending();
};
struct hkpWorld;
void* hkpWorldOperationUtil_addEntity(hkpWorld* w, hkpEntity* e, int f);
struct hkpWorld {
  char pad_0[0x78];
  hkpPendingOperations* m_pendingOperations;
  int m_pendingOperationsCount;
  int m_criticalOperationsLockCount;
  int pad_84;
  bool m_flag;
  int areCriticalOperationsLocked() const { return m_criticalOperationsLockCount; }
  void registerMotion(Motion* m);
  void* addEntity(hkpEntity* e);
};

// FUNCTION: 00aa9c30
void* hkpWorld::addEntity(hkpEntity* e) {
  if (areCriticalOperationsLocked()) {
    AddOp op;
    op.m_entity = e;
    m_pendingOperations->queueOperation(&op);
    return 0;
  }
  if (e->m_shape->getType() == 0xc) e->m_shape->ensureRange();
  m_flag = true;
  e->prepare();
  void* res = hkpWorldOperationUtil_addEntity(this, e, 1);
  if (e->getType() == 1) {
    if (e->m_motion->m_x == 0) registerMotion(e->m_motion);
    e->m_shape->update();
  }
  m_flag = false;
  if (m_criticalOperationsLockCount == 0 && m_pendingOperationsCount != 0) {
    m_pendingOperationsCount = 0;
    m_pendingOperations->executeAllPending();
  }
  return res;
}
