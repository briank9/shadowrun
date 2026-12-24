// STATUS: MATCH
// FILLER: J_() joins in getNewCollisionAgent emit no code: register choice
// DOES: [Physics] Updates the list of child collision agents of a shape collection to a new list of touched shape keys: removes agents whose key is gone and creates agents for new keys.
// FLAGS: /O2 /Gy
// Havok: sync a shape-collection agent's child-agent list with a new hit list of shape keys
// (remove partners whose key vanished, insert agents for new keys via the dispatcher).
template<class T> __forceinline T J_(T x){ return x ? x : x; }
// NOTE: J_ makes no code; the pair in getNewCollisionAgent only sets the register choice (same as in 00a8e630 and 00a8a070).
typedef unsigned int hkpShapeKey;
void hkArrayUtil_reserve(void* arr, int n, int elemSize);   // 0xa4dbe0
template <typename T> struct hkArray {
  T* m_data; int m_size; int m_capacityAndFlags;
  int getSize() const { return m_size; }
  int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
  T* begin() { return m_data; }
  T* end() { return m_data + m_size; }
  __forceinline void removeAtAndCopy(int index) {
    m_size--;
    for (int i = index; i < m_size; ++i) m_data[i] = m_data[i + 1];
  }
  __forceinline T* expandAt(int index, int numToInsert) {
    const int newSize = m_size + numToInsert;
    const int numToMove = m_size - index;
    if (getCapacity() < newSize) {
      const int cap2 = 2 * getCapacity();
      hkArrayUtil_reserve(this, (newSize < cap2) ? cap2 : newSize, sizeof(T));
    }
    T* dst = m_data + index + numToInsert;
    const T* src = m_data + index;
    for (int i = numToMove - 1; i >= 0; --i) dst[i] = src[i];
    m_size = newSize;
    return m_data + index;
  }
};
template <typename T> struct hkConstArray { const T* m_data; int m_size; int getSize() const { return m_size; }
  const T* begin() const { return m_data; } const T* end() const { return m_data + m_size; } };

struct hkpShape { void* vt; int pad_4; int pad_8; int m_type; };
struct hkpCdBody { const hkpShape* m_shape; hkpShapeKey m_shapeKey; const void* m_motion; const hkpCdBody* m_parent; };
struct hkpShapeBuffer { int d[64]; };
struct hkpShapeContainer {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual const hkpShape* getChildShape(hkpShapeKey key, hkpShapeBuffer& buffer) const;
};
struct hkpConstraintOwner;
struct hkpContactMgr;
struct hkpCollisionAgent {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
  virtual void cleanup(hkpConstraintOwner& owner);
};
struct hkpCollisionInput;
typedef hkpCollisionAgent* (*CreateFunc)(const hkpCdBody& a, const hkpCdBody& b, const hkpCollisionInput& input, hkpContactMgr* mgr);
struct AgentFuncs { CreateFunc m_createFunc; int pad[4]; };
struct hkpCollisionDispatcher {
  char pad_0[0x194];
  unsigned char m_agent2Types[32][32];       // 0x194
  unsigned char m_agent2TypesPred[32][32];   // 0x594
  AgentFuncs m_agent2Func[1];                // 0x994
  hkpCollisionAgent* getNewCollisionAgent(const hkpCdBody& a, const hkpCdBody& b, const hkpCollisionInput& input, hkpContactMgr* mgr) const;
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
struct hkpNullAgent { static hkpCollisionAgent* getNullAgent(); };   // 0xa96520

struct hkpBvAgentEntryInfo { hkpShapeKey m_key; int m_userInfo; hkpCollisionAgent* m_collisionAgent; };
struct ChildBody {
  const hkpShapeContainer* m_container;
  hkpCdBody m_body;
  int pad_14[3];
  hkpShapeBuffer m_buffer;   // 0x20
};

// FUNCTION: 00a8e0f0
void Set_MergeSortedRecords(hkArray<hkpBvAgentEntryInfo>& partners, const hkConstArray<hkpShapeKey>& hitList,
                            const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkpCollisionInput& input,
                            hkpContactMgr* mgr, hkpConstraintOwner& owner, ChildBody& modB) {
  {
    hkpBvAgentEntryInfo* itr = partners.begin();
    hkpBvAgentEntryInfo* end = partners.end();
    const hkpShapeKey* keyIt = hitList.begin();
    const hkpShapeKey* keyEnd = hitList.end();
    for (; itr != end; itr++) {
      if (keyIt != keyEnd && itr->m_key == *keyIt) {
        keyIt++;
        continue;
      }
      for (keyIt = hitList.begin(); keyIt != keyEnd; keyIt++) {
        if (itr->m_key == *keyIt) { keyIt++; goto next; }
      }
      itr->m_collisionAgent->cleanup(owner);
      partners.removeAtAndCopy(int(itr - partners.begin()));
      itr--;
      end--;
next:;
    }
  }
  const hkpShapeContainer* container = modB.m_container;
  if (hitList.getSize() != partners.getSize()) {
    hkpBvAgentEntryInfo* itr = partners.begin();
    hkpBvAgentEntryInfo* end = partners.end();
    const hkpShapeKey* keyIt = hitList.begin();
    const hkpShapeKey* keyEnd = hitList.end();
    for (; keyIt != keyEnd; keyIt++, itr++) {
      if (itr != end && itr->m_key == *keyIt) continue;
      int index = int(keyIt - hitList.begin());
      itr = partners.expandAt(index, 1);
      hkpShapeKey key = *keyIt;
      hkpCdBody& cb = modB.m_body;
      cb.m_shape = modB.m_container->getChildShape(key, modB.m_buffer);
      cb.m_shapeKey = key;
      if (input.m_filter->isCollisionEnabled(input, bodyA, bodyB, *container, *keyIt)) {
        itr->m_collisionAgent = input.m_dispatcher->getNewCollisionAgent(bodyA, cb, input, mgr);
      } else {
        itr->m_collisionAgent = hkpNullAgent::getNullAgent();
      }
      itr->m_key = *keyIt;
      end = partners.end();
    }
  }
}
