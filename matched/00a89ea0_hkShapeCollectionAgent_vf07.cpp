// STATUS: MATCH
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
// DOES: [Physics] After a change of the filter: creates agents for children that may collide now and removes those of children that may not.
// NAME: hkShapeCollectionAgent_updateShapeCollectionFilter
// hkpShapeCollectionAgent::updateShapeCollectionFilter (vf07), stock Havok shape; declarations from matched 00a8a070 (ctor) incl. its getNewCollisionAgent J_ pair.
// The agent search must be an inline helper returning the index: a goto/break loop in the body puts the agent pointer in esi.
template<class T> __forceinline T J_(T x){ return x ? x : x; }
typedef unsigned int hkpShapeKey;
struct hkArrayUtil { static void __cdecl _reserveMore(void* array, int sizeElem); };   // 0xa4dc60

template <typename T> struct hkArray {
  enum { CAPACITY_MASK = 0x3fffffff, LOCKED_FLAG = 0x40000000, DONT_DEALLOCATE_FLAG = 0x80000000 };
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  int getSize() const { return m_size; }
  int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
  T& operator[](int i) { return m_data[i]; }
  __forceinline T& expandOne() {
    if (m_size == getCapacity()) hkArrayUtil::_reserveMore(this, sizeof(T));
    return m_data[m_size++];
  }
  __forceinline void removeAt(int index) { m_data[index] = m_data[--m_size]; }
};
template <typename T, int N> struct hkInplaceArray : hkArray<T> {
  T m_storage[N];
};

struct hkpShape { void* vt; int pad_4; int pad_8; int m_type; };
struct hkpCdBody {
  const hkpShape* m_shape; hkpShapeKey m_shapeKey; const void* m_motion; const hkpCdBody* m_parent;
  __forceinline hkpCdBody(const hkpCdBody* parent) { m_motion = parent->m_motion; m_parent = parent; }
  __forceinline void setShape(const hkpShape* s, hkpShapeKey k) { m_shape = s; m_shapeKey = k; }
};
struct __declspec(align(16)) hkpShapeBuffer { int d[128]; };
struct hkpShapeContainer {
  virtual void v0();
  virtual int getNumChildShapes() const;
  virtual hkpShapeKey getFirstKey() const;
  virtual hkpShapeKey getNextKey(hkpShapeKey key) const;
  virtual void v4();
  virtual const hkpShape* getChildShape(hkpShapeKey key, hkpShapeBuffer& buffer) const;
};
struct hkpShapeV {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual const hkpShapeContainer* getContainer() const;
};
struct hkpContactMgr;
struct hkpCollisionInput;
struct hkpCollisionConstraintOwner;
struct hkReferencedObject {
  virtual ~hkReferencedObject() {}
  unsigned short m_memSizeAndFlags;
  unsigned short m_referenceCount;
};
struct hkpCollisionAgent : hkReferencedObject {
  hkpContactMgr* m_contactMgr;
  virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
  virtual void cleanup(hkpCollisionConstraintOwner& owner);   // +0x18
  virtual void updateShapeCollectionFilter(const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkpCollisionInput& input, hkpCollisionConstraintOwner& owner);   // +0x1c
};
typedef hkpCollisionAgent* (*CreateFunc)(const hkpCdBody& a, const hkpCdBody& b, const hkpCollisionInput& input, hkpContactMgr* mgr);
struct AgentFuncs { CreateFunc m_createFunc; int pad[4]; };
struct hkpCollisionDispatcher {
  char pad_0[0x194];
  unsigned char m_agent2Types[32][32];       // 0x194
  unsigned char m_agent2TypesPred[32][32];   // 0x594
  AgentFuncs m_agent2Func[64];                // 0x994
  __forceinline hkpCollisionAgent* getNewCollisionAgent(const hkpCdBody& a, const hkpCdBody& b, const hkpCollisionInput& input, hkpContactMgr* mgr) const;
};
struct hkBool { char m_bool; operator bool() const { return m_bool != 0; } };
struct hkpCollisionFilter {
  virtual hkBool isCollisionEnabled(const hkpCollisionInput& input, const hkpCdBody& a, const hkpCdBody& b,
                                    const hkpShapeContainer& bContainer, hkpShapeKey bKey) const;
};
struct hkpCollisionInput {
  hkpCollisionDispatcher* m_dispatcher;
  int pad_4;
  const hkpCollisionFilter* m_filter;
  int pad_c;
  char m_createPredictiveAgents;
};
__forceinline hkpCollisionAgent* hkpCollisionDispatcher::getNewCollisionAgent(const hkpCdBody& a, const hkpCdBody& b, const hkpCollisionInput& input, hkpContactMgr* mgr) const {
  int ta = a.m_shape->m_type; int tb = b.m_shape->m_type;
  const unsigned char (*t)[32] = J_(input.m_createPredictiveAgents) ? m_agent2TypesPred : m_agent2Types;
  int idx = t[ta][tb];
  return J_(m_agent2Func[idx].m_createFunc)(a, b, input, mgr);
}

struct KeyAgentPair { hkpShapeKey m_key; hkpCollisionAgent* m_agent; };

struct hkpShapeCollectionAgent : hkpCollisionAgent {
  hkInplaceArray<KeyAgentPair, 4> m_agents;
  __forceinline int getAgentIndex(hkpShapeKey key) { for (int i = 0; i < m_agents.getSize(); i++) { if (m_agents[i].m_key == key) return i; } return -1; }
  virtual void updateShapeCollectionFilter(const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkpCollisionInput& input, hkpCollisionConstraintOwner& owner);
};

// FUNCTION: 00a89ea0
void hkpShapeCollectionAgent::updateShapeCollectionFilter(const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkpCollisionInput& input, hkpCollisionConstraintOwner& constraintOwner)
{
  hkpCdBody newBodyA(&bodyA);
  hkpShapeBuffer shapeBuffer;
  const hkpShapeContainer* container = ((const hkpShapeV*)bodyA.m_shape)->getContainer();
  int numChildren = container->getNumChildShapes();
  hkpShapeKey key = container->getFirstKey();
  for (int i = 0; i < numChildren; i++) {
    int j = getAgentIndex(key);
    if (input.m_filter->isCollisionEnabled(input, bodyB, bodyA, *container, key)) {
      newBodyA.setShape(container->getChildShape(key, shapeBuffer), key);
      if (j == -1) {
        KeyAgentPair& newPair = m_agents.expandOne();
        newPair.m_key = key;
        newPair.m_agent = input.m_dispatcher->getNewCollisionAgent(newBodyA, bodyB, input, m_contactMgr);
      } else {
        m_agents[j].m_agent->updateShapeCollectionFilter(newBodyA, bodyB, input, constraintOwner);
      }
    } else if (j != -1) {
      m_agents[j].m_agent->cleanup(constraintOwner);
      m_agents.removeAt(j);
    }
    key = container->getNextKey(key);
  }
}
