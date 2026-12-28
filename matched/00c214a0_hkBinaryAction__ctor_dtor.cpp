// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Constructor of an action for two bodies; counts one more owner for each.
// NAME: hkBinaryAction_ctor_00c214a0
struct hkReferencedObject {
  virtual void vf00();
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
  void addReference() const;
  hkReferencedObject() : m_referenceCount(1) {}
};
struct hkAction : hkReferencedObject {
  void* m_world;
  void* m_island;
  unsigned long m_userData;
  void* m_name;
  hkAction(unsigned long userData) : m_world(0), m_island(0), m_userData(userData), m_name(0) {}
};
struct hkEntity : hkReferencedObject {};
struct hkBinaryAction : hkAction {
  hkEntity* m_entityA;
  hkEntity* m_entityB;
  hkBinaryAction(hkEntity* entityA, hkEntity* entityB, unsigned long userData);
};
// FUNCTION: 00c214a0
hkBinaryAction::hkBinaryAction(hkEntity* entityA, hkEntity* entityB, unsigned long userData)
  : hkAction(userData), m_entityA(entityA), m_entityB(entityB) {
  if (m_entityB || m_entityA) {
    if (m_entityA) m_entityA->addReference();
    if (m_entityB) m_entityB->addReference();
  }
}
