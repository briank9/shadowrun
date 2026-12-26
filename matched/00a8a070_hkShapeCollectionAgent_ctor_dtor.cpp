// STATUS: MATCH
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
// DOES: [Physics] Constructor of the shape collection agent: creates an agent for each child that the filter allows.
// NAME: hkShapeCollectionAgent_ctor
// hkpShapeCollectionAgent ctor: stock Havok shape (hkInplaceArray, getNewCollisionAgent with the J_ pair from 00a8e630), counting-up loop, expandOne as 'int s = m_size; m_size = s + 1; return m_data[s];'
template<class T> __forceinline T J_(T x){ return x ? x : x; }
typedef unsigned int hkpShapeKey;
void __cdecl hkArrayUtil_reserve(void* arr, int n, int elemSize);   // 0xa4dbe0

template <typename T> struct hkArray {
  enum { CAPACITY_MASK = 0x3fffffff, LOCKED_FLAG = 0x40000000, DONT_DEALLOCATE_FLAG = 0x80000000 };
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
  __forceinline void reserve(int n) {
    int cap = getCapacity();
    if (cap < n) {
      int twice = 2 * cap;
      hkArrayUtil_reserve(this, (n < twice) ? twice : n, sizeof(T));
    }
  }
  __forceinline T& expandOne() { int s = m_size; m_size = s + 1; return m_data[s]; }
};
template <typename T, int N> struct hkInplaceArray : hkArray<T> {
  __forceinline hkInplaceArray() {
    this->m_data = m_storage;
    this->m_size = 0;
    this->m_capacityAndFlags = N | hkArray<T>::DONT_DEALLOCATE_FLAG;
  }
  T m_storage[N];
};

struct hkpShape { void* vt; int pad_4; int pad_8; int m_type; };
struct hkpCdBody { const hkpShape* m_shape; hkpShapeKey m_shapeKey; const void* m_motion; const hkpCdBody* m_parent; };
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
struct hkReferencedObject {
  virtual ~hkReferencedObject() {}
  unsigned short m_memSizeAndFlags;
  unsigned short m_referenceCount;
  hkReferencedObject() : m_referenceCount(1) {}
};
struct hkpCollisionAgent : hkReferencedObject {
  hkpContactMgr* m_contactMgr;
  hkpCollisionAgent(hkpContactMgr* mgr) : m_contactMgr(mgr) {}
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
  hkpShapeCollectionAgent(const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkpCollisionInput& input, hkpContactMgr* mgr);
};

// FUNCTION: 00a8a070
hkpShapeCollectionAgent::hkpShapeCollectionAgent(const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkpCollisionInput& input, hkpContactMgr* mgr)
  : hkpCollisionAgent(mgr)
{
  hkpCdBody newOperand;
  newOperand.m_motion = bodyA.m_motion;
  newOperand.m_parent = &bodyA;
  const hkpShapeContainer* container = ((const hkpShapeV*)bodyA.m_shape)->getContainer();
  int numChildren = container->getNumChildShapes();
  m_agents.reserve(numChildren);
  hkpShapeKey key = container->getFirstKey();
  for (int i = 0; i < numChildren; i++) {
    hkpShapeBuffer shapeBuffer;
    newOperand.m_shape = container->getChildShape(key, shapeBuffer);
    newOperand.m_shapeKey = key;
    if (input.m_filter->isCollisionEnabled(input, bodyB, bodyA, *container, key)) {
      KeyAgentPair& ap = m_agents.expandOne();
      ap.m_agent = input.m_dispatcher->getNewCollisionAgent(newOperand, bodyB, input, mgr);
      ap.m_key = key;
    }
    key = container->getNextKey(key);
  }
}
