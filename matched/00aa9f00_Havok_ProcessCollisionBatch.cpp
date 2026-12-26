// STATUS: MATCH
// DOES: [Physics] Takes all constraints, actions, bodies and phantoms of a physics system out of the world.
// NAME: hkWorld_removePhysicsSystem
// Havok hkpWorld::removePhysicsSystem-style: remove a system's entities/actions/rigid bodies/phantoms from the world.
struct hkBool {
  char m_bool;
  hkBool(bool b) { m_bool = (char)b; }
};
template <class T> struct hkArray {
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  int getSize() const { return m_size; }
  T& operator[](int i) const { return m_data[i]; }
  T* begin() const { return m_data; }
};
struct hkpEntity;
struct hkpRigidBody;
struct hkpAction;
struct hkpPhantom;
struct hkpPhysicsSystem {
  void* vfptr;
  int m_memSizeAndFlags;
  hkArray<hkpRigidBody*> m_rigidBodies;   // +0x08
  hkArray<hkpEntity*> m_constraints;      // +0x14
  hkArray<hkpAction*> m_actions;          // +0x20
  hkArray<hkpPhantom*> m_phantoms;        // +0x2c
};
struct hkWorldOperation {
  struct BaseOperation { unsigned char m_type; BaseOperation(unsigned char t) : m_type(t) {} };
};
struct RemoveActionOp : public hkWorldOperation::BaseOperation {
  hkpAction* m_action;
  RemoveActionOp() : BaseOperation(0xb) {}
};
struct hkpPendingOperations {
  void queueOperation(const hkWorldOperation::BaseOperation* op);   // 0x00ac8ce0
};
struct hkpWorld {
  char pad_0[0x78];
  hkpPendingOperations* m_pendingOperations;   // +0x78
  int m_pendingOperationsCount;                // +0x7c
  int m_criticalOperationsLockCount;           // +0x80
  bool areCriticalOperationsLocked() const { return m_criticalOperationsLockCount != 0; }
  hkBool removeEntity(hkpEntity* e);                              // 0x00aa9d80
  void removeActionImpl(hkpAction* a);                            // 0x00aa7cf0
  void removeAction(hkpAction* a) {
    if (areCriticalOperationsLocked()) {
      RemoveActionOp op;
      op.m_action = a;
      m_pendingOperations->queueOperation(&op);
      return;
    }
    removeActionImpl(a);
  }
  hkBool removeRigidBody(hkpRigidBody* rb);                       // 0x00aa48d0
  void removeEntityBatch(hkpRigidBody* const* rbs, int n);        // 0x00aa77f0
  void removePhantomBatch(hkpPhantom* const* ps, int n);          // 0x00aa8320
  void removePhysicsSystem(const hkpPhysicsSystem* sys);
};

// FUNCTION: 00aa9f00
void hkpWorld::removePhysicsSystem(const hkpPhysicsSystem* sys)
{
  for (int i = 0; i < sys->m_constraints.getSize(); i++)
    removeEntity(sys->m_constraints[i]);
  for (int i = 0; i < sys->m_actions.getSize(); i++)
    removeAction(sys->m_actions[i]);
  const hkArray<hkpRigidBody*>& rbs = sys->m_rigidBodies;
  if (rbs.getSize() < 4) {
    for (int i = 0; i < rbs.getSize(); i++)
      removeRigidBody(rbs[i]);
  } else {
    removeEntityBatch(rbs.begin(), rbs.getSize());
  }
  if (sys->m_phantoms.getSize() > 0)
    removePhantomBatch(sys->m_phantoms.begin(), sys->m_phantoms.getSize());
}
