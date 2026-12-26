// STATUS: MATCH
// fn ptr register fixed by the PAIR J_(input.m_createPredictiveAgents) + J_(m_createFunc) in getNewCollisionAgent (neither alone works)
// FLAGS: /O2 /Gy
// DOES: [Physics] Compares the sorted keys that a shape tree has found with the present child agents: keeps those in both lists, creates the missing and cleans up the rest.
// NAME: hkBvTreeAgent_mergeChildAgents
// Merge sorted Havok shape keys into the child-agent array, staging the result in thread-local memory.
template<class T> __forceinline T J_(T x){ return x ? x : x; }
typedef unsigned int hkpShapeKey;
void hkArrayUtil_reserve(void* arr, int n, int elemSize);   // 0xa4dbe0
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754

struct hkThreadMemory {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void* onStackOverflow(int nbytes);           // +0x14
  virtual void onStackUnderflow(void* ptr);
  void* allocateChunk(int nbytes, int cls);
  void deallocateChunk(void* p, int nbytes, int cls);
  char pad_4[0x1c];
  char* m_current;                                     // +0x20
  int pad_24;
  char* m_start;
  char* m_end;                                         // +0x2c
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
  __forceinline void deallocateStack(void* p) {
    m_current = (char*)p;
    if (p == m_start) onStackUnderflow(p);
  }
  void* allocateStack(int nbytes) {
    int size = (nbytes + 16) & ~15;
    char* current = m_current;
    char* next = current + size;
    if (next <= m_end) { m_current = next; return current; }
    return onStackOverflow(size);
  }
};
template <typename T> inline T* hkAllocateStack(int n) {
  return (T*)hkThreadMemory::getInstance().allocateStack(n * sizeof(T));
}

template <typename T> __forceinline void hkArrayCopy(T* dst, const T* src, int n) {
  for (int i = 0; i < n; ++i) dst[i] = src[i];
}
template <typename T> struct hkArray {
  enum { CAPACITY_MASK = 0x3fffffff, LOCKED_FLAG = 0x40000000, DONT_DEALLOCATE_FLAG = 0x80000000 };
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  hkArray() : m_data(0), m_size(0), m_capacityAndFlags(DONT_DEALLOCATE_FLAG) {}
  __forceinline ~hkArray() { releaseMemory(); }
  T* begin() { return m_data; }
  T* end() { return m_data + m_size; }
  __forceinline void setSize(int n) {
    int cap = getCapacity();
    if (cap < n) {
      int twice = 2 * cap;
      hkArrayUtil_reserve(this, (n < twice) ? twice : n, sizeof(T));
    }
    m_size = n;
  }
  int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
  hkArray& operator=(const hkArray& a);
  __forceinline void releaseMemory() {
    if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0) {
      int n = m_capacityAndFlags & CAPACITY_MASK;
      hkThreadMemory& mem = hkThreadMemory::getInstance();
      mem.deallocateChunk(m_data, n * sizeof(T), 0x15);
    }
  }
};

template <typename T> __forceinline hkArray<T>& hkArray<T>::operator=(const hkArray<T>& a) {
  if (getCapacity() < a.m_size) {
    releaseMemory();
    hkThreadMemory& mem2 = hkThreadMemory::getInstance();
    m_data = (T*)mem2.allocateChunk(a.m_size * sizeof(T), 0x15);
    m_capacityAndFlags = a.m_size | (m_capacityAndFlags & LOCKED_FLAG);
  }
  m_size = a.m_size;
  hkArrayCopy(m_data, a.m_data, m_size);
  return *this;
}

template <typename T> inline void hkDeallocateStack(T* p) { hkThreadMemory::getInstance().deallocateStack(p); }

template <typename T> struct hkLocalArray : hkArray<T> {
  __forceinline hkLocalArray(int capacity) {
    this->m_data = hkAllocateStack<T>(capacity);
    m_localMemory = this->m_data;
    this->m_capacityAndFlags = capacity | hkArray<T>::DONT_DEALLOCATE_FLAG;
  }
  __forceinline ~hkLocalArray() { hkDeallocateStack(m_localMemory); }
  T* m_localMemory;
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
  AgentFuncs m_agent2Func[64];                // 0x994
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


static __forceinline void appendPartner(hkpBvAgentEntryInfo*& out, const hkpShapeKey*& keyIt,
                                         const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkpCollisionInput& input,
                                         hkpContactMgr* mgr, ChildBody& modB, const hkpShapeContainer* container) {
  hkpShapeKey key = *keyIt;
  hkpCdBody& cb = modB.m_body;
  cb.m_shape = modB.m_container->getChildShape(key, modB.m_buffer);
  cb.m_shapeKey = key;
  if (input.m_filter->isCollisionEnabled(input, bodyA, bodyB, *container, *keyIt)) {
    out->m_collisionAgent = input.m_dispatcher->getNewCollisionAgent(bodyA, cb, input, mgr);
  } else {
    out->m_collisionAgent = hkpNullAgent::getNullAgent();
  }
  out->m_key = *keyIt;
  ++out;
  ++keyIt;
}

// FUNCTION: 00a8e630
void Sorted_MergeWithTlsBuffer(hkArray<hkpBvAgentEntryInfo>& partners, const hkConstArray<hkpShapeKey>& hitList,
                              const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkpCollisionInput& input,
                              hkpContactMgr* mgr, hkpConstraintOwner& owner, ChildBody& modB) {
  hkpBvAgentEntryInfo* itr = partners.begin();
  hkpBvAgentEntryInfo* end = partners.end();
  const hkpShapeKey* keyIt = hitList.begin();
  const hkpShapeKey* keyEnd = hitList.end();
  hkLocalArray<hkpBvAgentEntryInfo> result(hitList.getSize());
  result.setSize(hitList.getSize());
  const hkpShapeContainer* container = modB.m_container;
  hkpBvAgentEntryInfo* out = result.begin();
  while (itr != end && keyIt != keyEnd) {
    if (*keyIt == itr->m_key) {
      *out = *itr;
      ++out;
      ++itr;
      ++keyIt;
    } else if (*keyIt < itr->m_key) {
      appendPartner(out, keyIt, bodyA, bodyB, input, mgr, modB, container);
    } else {
      if (itr->m_collisionAgent) itr->m_collisionAgent->cleanup(owner);
      ++itr;
    }
  }
  while (itr != end) {
    if (itr->m_collisionAgent) itr->m_collisionAgent->cleanup(owner);
    ++itr;
  }
  while (keyIt != keyEnd) {
    appendPartner(out, keyIt, bodyA, bodyB, input, mgr, modB, container);
  }
  partners = result;
}
