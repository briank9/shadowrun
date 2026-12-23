// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Physics] Splits a set of physics objects into separate groups: fixed, keyframed and freely moving bodies, trigger volumes, and one group for each set of bodies linked by joints or actions.
// NAME: hkPhysicsData::splitPhysicsSystems
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_hkThreadMemoryTls;                                   // 0x195b754
struct hkThreadMemory {
  static __forceinline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
  void* allocateChunk(int nbytes, int cls);                                 // 0xa49c70
  void deallocateChunk(void* p, int nbytes, int cls);                       // 0xa49ce0
};
void hkArrayUtil_reserveMore(void* arr, int elemSize);                      // 0xa4dc60
struct hkBool {
  char m_bool;
  __forceinline hkBool() {}
  __forceinline hkBool(bool b) { m_bool = b; }
  __forceinline operator bool() const { return m_bool != 0; }
};
template <typename T> struct hkArray {
  T* m_data; int m_size; int m_capacityAndFlags;
  __forceinline hkArray() : m_data(0), m_size(0), m_capacityAndFlags((int)0x80000000) {}
  __forceinline ~hkArray() {
    if ((m_capacityAndFlags & 0x80000000) == 0)
      hkThreadMemory::getInstance().deallocateChunk(m_data, getCapacity() * sizeof(T), 0x15);
  }
  __forceinline int getSize() const { return m_size; }
  __forceinline int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
  __forceinline T& operator[](int i) { return m_data[i]; }
  __forceinline const T& operator[](int i) const { return m_data[i]; }
  __forceinline int indexOf(const T& t) const { for (int i = 0; i < m_size; ++i) { if (m_data[i] == t) return i; } return -1; }
  __forceinline void pushBack(const T& t) {
    if (m_size == getCapacity()) hkArrayUtil_reserveMore(this, sizeof(T));
    m_data[m_size++] = t;
  }
};
class hkReferencedObject {
public:
  hkReferencedObject() throw();
  virtual ~hkReferencedObject();
  __forceinline void* operator new(unsigned int nbytes) { hkReferencedObject* b = (hkReferencedObject*)hkThreadMemory::getInstance().allocateChunk(nbytes, 0x2d); b->m_memSizeAndFlags = (unsigned short)nbytes; return b; }
  __forceinline void operator delete(void*) {}
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
};
struct hkRigidBody {
  enum { MOTION_KEYFRAMED = 6, MOTION_FIXED = 7 };
  char pad_0[0x90];
  void* m_simulationIsland;                                                 // +0x90
  char pad_94[0x14];
  char m_motionType;                                                        // +0xa8
  hkBool isActive() const;                                                  // 0xac23d0
  __forceinline bool isFixed() const { return m_motionType == MOTION_FIXED; }
};
struct hkConstraintInstance { char pad_0[0x14]; hkRigidBody* m_entities[2]; };   // +0x14
struct hkAction { virtual ~hkAction(); virtual void v1(); virtual void v2(); virtual void getEntities(hkArray<hkRigidBody*>& entitiesOut); };
struct hkPhantom;
class hkPhysicsSystem : public hkReferencedObject {
public:
  hkPhysicsSystem() throw();                                                // 0xab78f0
  virtual ~hkPhysicsSystem();
  void addRigidBody(hkRigidBody* b);                                        // 0xab77a0
  void addConstraint(hkConstraintInstance* c);                              // 0xab7820
  void addAction(hkAction* a);                                              // 0xab7870
  void addPhantom(hkPhantom* p);                                            // 0xab77e0
  void removeRigidBody(int i);                                              // 0xab76c0
  void removeConstraint(int i);                                             // 0xab7720
  void removeAction(int i);                                                 // 0xab7760
  __forceinline void setName(const char* name) { m_name = name; }
  __forceinline void setUserData(unsigned long data) { m_userData = data; }
  __forceinline unsigned long getUserData() const { return m_userData; }
  __forceinline void setActive(hkBool active) { m_active = active; }
  __forceinline hkBool isActive() const { return m_active; }
  __forceinline const hkArray<hkRigidBody*>& getRigidBodies() const { return m_rigidBodies; }
  __forceinline const hkArray<hkConstraintInstance*>& getConstraints() const { return m_constraints; }
  __forceinline const hkArray<hkAction*>& getActions() const { return m_actions; }
  __forceinline const hkArray<hkPhantom*>& getPhantoms() const { return m_phantoms; }
  hkArray<hkRigidBody*> m_rigidBodies;                                      // +0x08
  hkArray<hkConstraintInstance*> m_constraints;                             // +0x14
  hkArray<hkAction*> m_actions;                                             // +0x20
  hkArray<hkPhantom*> m_phantoms;                                           // +0x2c
  const char* m_name;                                                       // +0x38
  unsigned long m_userData;
  hkBool m_active;                                                          // +0x40
};
struct SplitPhysicsSystemsOutput {
  hkPhysicsSystem* m_unconstrainedFixedBodies;
  hkPhysicsSystem* m_unconstrainedKeyframedBodies;
  hkPhysicsSystem* m_unconstrainedMovingBodies;
  hkPhysicsSystem* m_phantoms;
  hkArray<hkPhysicsSystem*> m_constrainedSystems;
};
// NOTE: `pb` (address of the parameter) keeps `body` a stack argument as in the original; the helper name is invented.
static __declspec(noinline) void moveBody(hkPhysicsSystem* from, hkRigidBody* body, hkPhysicsSystem* to)   // 0xb559d0
{
  hkRigidBody** pb = &body;
  int fromIndex = from->getRigidBodies().indexOf(*pb);
  int toIndex = to->getRigidBodies().indexOf(*pb);
  if (toIndex == -1 && fromIndex != -1) {
    to->setActive(to->isActive() || body->isActive());
    to->addRigidBody(body);
    from->removeRigidBody(fromIndex);
  }
}
// FUNCTION: 00b55c20
void splitPhysicsSystems(const hkPhysicsSystem* inputSystemConst, SplitPhysicsSystemsOutput& output)
{
  hkPhysicsSystem* input = new hkPhysicsSystem();
  for (int i = 0; i < inputSystemConst->getRigidBodies().getSize(); ++i) input->addRigidBody(inputSystemConst->getRigidBodies()[i]);
  for (int i = 0; i < inputSystemConst->getActions().getSize(); ++i) input->addAction(inputSystemConst->getActions()[i]);
  for (int i = 0; i < inputSystemConst->getConstraints().getSize(); ++i) input->addConstraint(inputSystemConst->getConstraints()[i]);
  for (int i = 0; i < inputSystemConst->getPhantoms().getSize(); ++i) input->addPhantom(inputSystemConst->getPhantoms()[i]);
  {
    hkPhysicsSystem* fixedSystem = new hkPhysicsSystem();
    fixedSystem->setName("Fixed Rigid Bodies");
    fixedSystem->setUserData(input->getUserData());
    int i = 0;
    fixedSystem->setActive(false);
    for (; i < input->getRigidBodies().getSize();) {
      hkRigidBody* body = input->getRigidBodies()[i];
      if (body->isFixed()) {
        fixedSystem->addRigidBody(body);
        input->removeRigidBody(i);
      } else {
        ++i;
      }
    }
    if (fixedSystem->getRigidBodies().getSize() != 0) {
      output.m_unconstrainedFixedBodies = fixedSystem;
    } else {
      delete fixedSystem;
      output.m_unconstrainedFixedBodies = 0;
    }
  }
  hkPhysicsSystem* movingSystem = new hkPhysicsSystem();
  movingSystem->setName("Unconstrained Rigid Bodies");
  movingSystem->setUserData(input->getUserData());
  movingSystem->setActive(false);
  hkPhysicsSystem* keyframedSystem = new hkPhysicsSystem();
  keyframedSystem->setName("Keyframed Rigid Bodies");
  keyframedSystem->setUserData(input->getUserData());
  keyframedSystem->setActive(false);
  while (input->getRigidBodies().getSize() > 0) {
    hkPhysicsSystem* system = new hkPhysicsSystem();
    system->setName("Constrained System");
    system->setUserData(input->getUserData());
    system->setActive(input->getRigidBodies()[0]->isActive());
    system->addRigidBody(input->getRigidBodies()[0]);
    input->removeRigidBody(0);
    hkBool found;
    do {
      found = false;
      for (int b = 0; b < system->getRigidBodies().getSize(); ++b) {
        hkRigidBody* body = system->getRigidBodies()[b];
        for (int c = 0; c < input->getConstraints().getSize();) {
          hkConstraintInstance* constraint = input->getConstraints()[c];
          if (constraint->m_entities[0] == body || constraint->m_entities[1] == body) {
            found = true;
            system->addConstraint(constraint);
            hkRigidBody* other = (hkRigidBody*)((unsigned long)input->getConstraints()[c]->m_entities[0] ^ (unsigned long)input->getConstraints()[c]->m_entities[1] ^ (unsigned long)body);
            if (other != 0 && !other->isFixed()) moveBody(input, other, system);
            input->removeConstraint(c);
          } else {
            ++c;
          }
        }
        for (int a = 0; a < input->getActions().getSize();) {
          hkArray<hkRigidBody*> entities;
          input->getActions()[a]->getEntities(entities);
          hkBool removed = false;
          for (int e = 0; e < entities.getSize(); ++e) {
            if (entities[e] == body) {
              found = true;
              system->addAction(input->getActions()[a]);
              input->removeAction(a);
              removed = true;
              for (int o = 0; o < entities.getSize(); ++o) {
                if (entities[o] != body && !entities[o]->isFixed()) moveBody(input, entities[o], system);
              }
            }
          }
          if (!removed) ++a;
        }
      }
    } while (found);
    if (system->getConstraints().getSize() == 0 && system->getActions().getSize() == 0) {
      hkRigidBody* body = system->getRigidBodies()[0];
      hkBool active = body->m_simulationIsland == 0 || body->isActive();
      if (body->m_motionType == hkRigidBody::MOTION_KEYFRAMED) {
        keyframedSystem->setActive(keyframedSystem->isActive() || active);
        keyframedSystem->addRigidBody(body);
      } else {
        movingSystem->setActive(movingSystem->isActive() || active);
        movingSystem->addRigidBody(body);
      }
      delete system;
    } else {
      output.m_constrainedSystems.pushBack(system);
    }
  }
  if (keyframedSystem->getRigidBodies().getSize() != 0) {
    output.m_unconstrainedKeyframedBodies = keyframedSystem;
  } else {
    delete keyframedSystem;
    output.m_unconstrainedKeyframedBodies = 0;
  }
  if (movingSystem->getRigidBodies().getSize() != 0) {
    output.m_unconstrainedMovingBodies = movingSystem;
  } else {
    delete movingSystem;
    output.m_unconstrainedMovingBodies = 0;
  }
  if (input->getPhantoms().getSize() > 0) {
    hkPhysicsSystem* phantomSystem = new hkPhysicsSystem();
    phantomSystem->setName("Phantoms");
    phantomSystem->setUserData(input->getUserData());
    output.m_phantoms = phantomSystem;
    for (int i = 0; i < input->getPhantoms().getSize(); ++i) phantomSystem->addPhantom(input->getPhantoms()[i]);
  } else {
    output.m_phantoms = 0;
  }
  delete input;
}
