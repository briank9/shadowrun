// STATUS: MATCH
// DOES: [Physics] Adds all bodies, actions, constraints and phantoms of a physics system to the world.
// NAME: hkWorld_addPhysicsSystem
// hkpWorld::addPhysicsSystem (stock Havok source).
struct hkpEntity;
struct hkpRigidBody;
struct hkpAction;
struct hkpConstraintInstance;
struct hkpPhantom;
struct hkBool {
  char m_bool;
  operator bool() const { return m_bool != 0; }
};
template <class T> struct hkArray {
  T* m_data; int m_size; int m_capacityAndFlags;
  int getSize() const { return m_size; }
  const T& operator[](int i) const { return m_data[i]; }
  T& operator[](int i) { return m_data[i]; }
};
struct hkpPhysicsSystem {
  void* vtbl; int refcount;
  hkArray<hkpRigidBody*> m_rigidBodies;
  hkArray<hkpPhantom*> m_phantoms;
  hkArray<hkpConstraintInstance*> m_constraints;
  hkArray<hkpAction*> m_actions;
  char pad_38[8];
  hkBool m_active;
  const hkArray<hkpRigidBody*>& getRigidBodies() const { return m_rigidBodies; }
  const hkArray<hkpPhantom*>& getPhantoms() const { return m_phantoms; }
  const hkArray<hkpConstraintInstance*>& getConstraints() const { return m_constraints; }
  const hkArray<hkpAction*>& getActions() const { return m_actions; }
  hkBool isActive() const { return m_active; }
};
enum hkpEntityActivation { HK_ENTITY_ACTIVATION_DO_NOT_ACTIVATE = 0, HK_ENTITY_ACTIVATION_DO_ACTIVATE = 1 };
struct hkpWorld {
  void addEntityBatch(hkpEntity* const* e, int n, hkpEntityActivation a);
  void addActionBatch(hkpAction* const* a, int n);
  hkpConstraintInstance* addConstraint(hkpConstraintInstance* c);
  hkpPhantom* addPhantom(hkpPhantom* p);
  void addPhysicsSystem(const hkpPhysicsSystem* sys);
};

// FUNCTION: 00aa9e70
void hkpWorld::addPhysicsSystem(const hkpPhysicsSystem* sys) {
  if (sys->getRigidBodies().getSize() > 0) {
    addEntityBatch((hkpEntity* const*)(&sys->getRigidBodies()[0]), sys->getRigidBodies().getSize(),
                   sys->isActive() ? HK_ENTITY_ACTIVATION_DO_ACTIVATE : HK_ENTITY_ACTIVATION_DO_NOT_ACTIVATE);
  }
  if (sys->getActions().getSize() > 0) {
    addActionBatch((hkpAction* const*)(&sys->getActions()[0]), sys->getActions().getSize());
  }
  for (int c = 0; c < sys->getConstraints().getSize(); ++c) {
    if (sys->getConstraints()[c]) addConstraint(sys->getConstraints()[c]);
  }
  for (int p = 0; p < sys->getPhantoms().getSize(); ++p) {
    addPhantom(sys->getPhantoms()[p]);
  }
}
