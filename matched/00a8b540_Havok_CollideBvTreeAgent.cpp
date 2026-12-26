// STATUS: MATCH
// NOTE: both update paths are inlined helpers like 00a8e0f0 and 00a8e630; no filler
// FLAGS: /O2 /Gy
// DOES: [Physics] Collides a body with a shape tree for a time step: asks the tree for the children near the path and updates the list of child agents.
// NAME: hkBvTreeAgent_processCollisionFlipped
// Havok 4.5 hkBvTreeAgent::prepareCollisionPartnersProcess: query the bv tree with the (cached) aabb of A, then
// update the child agents, either in place (m_useFastUpdate) or by merging with the sorted hit list.
typedef unsigned int hkpShapeKey;
typedef float hkReal;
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
  const T* begin() const { return m_data; }
  const T* end() const { return m_data + m_size; }
  int getSize() const { return m_size; }
  __forceinline void reserve(int n) {
    int cap = getCapacity();
    if (cap < n) {
      int twice = 2 * cap;
      hkArrayUtil_reserve(this, (n < twice) ? twice : n, sizeof(T));
    }
  }
  __forceinline void setSize(int n) { reserve(n); m_size = n; }
  int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
  hkArray& operator=(const hkArray& a);
  __forceinline void releaseMemory() {
    if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0) {
      int n = m_capacityAndFlags & CAPACITY_MASK;
      hkThreadMemory& mem = hkThreadMemory::getInstance();
      mem.deallocateChunk(m_data, n * sizeof(T), 0x15);
    }
  }
  __forceinline void removeAtAndCopy(int index) {
    m_size--;
    for (int i = index; i < m_size; ++i) m_data[i] = m_data[i + 1];
  }
  static __forceinline void copyBackwards(T* dst, const T* src, int n) {
    for (int i = n - 1; i >= 0; --i) dst[i] = src[i];
  }
  __forceinline T* expandAt(int index, int numtoinsert) {
    const int newsize = numtoinsert + m_size;
    const int numtomove = m_size - index;
    if (newsize > getCapacity()) reserve(newsize);
    copyBackwards(m_data + index + numtoinsert, m_data + index, numtomove);
    m_size = newsize;
    return m_data + index;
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
    this->m_capacityAndFlags = capacity | hkArray<T>::DONT_DEALLOCATE_FLAG;
    m_localMemory = this->m_data;
  }
  __forceinline ~hkLocalArray() { hkDeallocateStack(m_localMemory); }
  T* m_localMemory;
};

template <typename T, int N> struct hkInplaceArray : hkArray<T> {
  __forceinline hkInplaceArray() {
    this->m_data = m_storage;
    this->m_size = 0;
    this->m_capacityAndFlags = N | hkArray<T>::DONT_DEALLOCATE_FLAG;
  }
  T m_storage[N];
};

struct hkVector4Comparison {
  enum Mask { MASK_W = 1, MASK_Z = 2, MASK_Y = 4, MASK_X = 8, MASK_XYZ = 14 };
  int m_mask;
  __forceinline void setAnd(hkVector4Comparison a, hkVector4Comparison b) { m_mask = a.m_mask & b.m_mask; }
  __forceinline int allAreSet(Mask m) const { return (m_mask & m) == m; }
};
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline hkVector4Comparison compareLessThanEqual4(const hkVector4& a) const {
    hkVector4Comparison r;
    r.m_mask = ((x <= a.x) ? hkVector4Comparison::MASK_X : 0) |
               ((y <= a.y) ? hkVector4Comparison::MASK_Y : 0) |
               ((z <= a.z) ? hkVector4Comparison::MASK_Z : 0) |
               ((w <= a.w) ? hkVector4Comparison::MASK_W : 0);
    return r;
  }
};
struct hkBool { char m_bool; operator bool() const { return m_bool != 0; } };
struct hkAabb {
  hkVector4 m_min;
  hkVector4 m_max;
  __forceinline hkBool contains(const hkAabb& other) const {
    hkVector4Comparison mincomp = m_min.compareLessThanEqual4(other.m_min);
    hkVector4Comparison maxcomp = other.m_max.compareLessThanEqual4(m_max);
    hkVector4Comparison both; both.setAnd(mincomp, maxcomp);
    hkBool r; r.m_bool = both.allAreSet(hkVector4Comparison::MASK_XYZ) != 0; return r;
  }
  __forceinline void operator=(const hkAabb& o) { m_min = o.m_min; m_max = o.m_max; }
};
struct __declspec(align(16)) hkTransform {
  hkVector4 m_rot[3];
  hkVector4 m_translation;
  void setMulInverseMul(const hkTransform& bTa, const hkTransform& bTc);   // 0xb3d020
};

struct hkpShapeBuffer { int d[128]; };
struct hkpShapeContainer {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual const struct hkpShape* getChildShape(hkpShapeKey key, hkpShapeBuffer& buffer) const;
};
struct hkpShape {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual const hkpShapeContainer* getContainer() const;                            // +0x10
  virtual void v5();
  virtual void getAabb(const hkTransform& localToWorld, hkReal tolerance, hkAabb& out) const;   // +0x18
  virtual void v7(); virtual void v8(); virtual void v9();
  virtual void queryAabb(const hkAabb& aabb, hkArray<hkpShapeKey>& hits) const;     // +0x28
  int pad_4; int pad_8;
  int m_type;
};
struct hkpCdBody {
  const hkpShape* m_shape; hkpShapeKey m_shapeKey; const void* m_motion; const hkpCdBody* m_parent;
  const hkTransform& getTransform() const { return *(const hkTransform*)m_motion; }
};
struct hkCollisionConstraintOwner;
struct hkpContactMgr;
struct hkpCollisionAgent {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
  virtual void cleanup(hkCollisionConstraintOwner& owner);
};
struct hkpCollisionInput;
typedef hkpCollisionAgent* (*CreateFunc)(const hkpCdBody& a, const hkpCdBody& b, const hkpCollisionInput& input, hkpContactMgr* mgr);
struct AgentFuncs { CreateFunc m_createFunc; int pad[4]; };
struct hkpCollisionDispatcher {
  char pad_0[0x194];
  unsigned char m_agent2Types[32][32];       // 0x194
  unsigned char m_agent2TypesPred[32][32];   // 0x594
  AgentFuncs m_agent2Func[64];                // 0x994
  __forceinline int getAgentType(int ta, int tb, hkBool p) const { const unsigned char (*t)[32] = p ? m_agent2TypesPred : m_agent2Types; return t[ta][tb]; }
  hkpCollisionAgent* getNewCollisionAgent(const hkpCdBody& a, const hkpCdBody& b, const hkpCollisionInput& input, hkpContactMgr* mgr) const;
};
struct hkpCollisionFilter {
  virtual hkBool isCollisionEnabled(const hkpCollisionInput& input, const hkpCdBody& a, const hkpCdBody& b,
                                    const hkpShapeContainer& bContainer, hkpShapeKey bKey) const;
};
struct hkpCollisionInput {
  hkpCollisionDispatcher* m_dispatcher;
  hkReal m_tolerance;
  const hkpCollisionFilter* m_filter;
  int pad_c;
  hkBool m_createPredictiveAgents;
};
struct hkpProcessCollisionInput : hkpCollisionInput {};
__forceinline hkpCollisionAgent* hkpCollisionDispatcher::getNewCollisionAgent(const hkpCdBody& a, const hkpCdBody& b, const hkpCollisionInput& input, hkpContactMgr* mgr) const {
  int ta = a.m_shape->m_type; int tb = b.m_shape->m_type;
  CreateFunc f = m_agent2Func[getAgentType(ta, tb, input.m_createPredictiveAgents)].m_createFunc;
  return f(a, b, input, mgr);
}
struct hkpNullAgent { static hkpCollisionAgent* getNullAgent(); };   // 0xa96520

struct hkMemory {
  int pad_0;
  int m_memoryState;      // +4
  int m_memoryLimit;      // +8
  int pad_c; int pad_10;
  int m_used14;           // +0x14
  int pad_18[4];
  int m_used28;           // +0x28
  static hkMemory* s_instance;   // 0x195b8e4
  static hkMemory& getInstance() { return *s_instance; }
  __forceinline int getAvailableMemory() const {
    int used = m_used28 + m_used14;
    return (m_memoryLimit <= used) ? 0 : m_memoryLimit - used;
  }
};

template <typename T> struct hkLess { char c; };
void Sort_QuickSortDwords(hkpShapeKey* p, int lo, int hi, hkLess<hkpShapeKey> cmp);   // 0xa73aa0
__forceinline void hkSort(hkpShapeKey* p, int n, hkLess<hkpShapeKey> cmp = hkLess<hkpShapeKey>()) {
  if (n > 1) Sort_QuickSortDwords(p, 0, n - 1, cmp);
}

struct hkpBvAgentEntryInfo { hkpShapeKey m_key; int m_userInfo; hkpCollisionAgent* m_collisionAgent; };
struct ChildBody {
  const hkpShapeContainer* m_container;
  hkpCdBody m_body;
  int pad_14[3];
  hkpShapeBuffer m_buffer;   // 0x20
};

static __forceinline void createPartner(hkpBvAgentEntryInfo* out, const hkpShapeKey* keyIt,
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
}

static __forceinline void fastUpdate(hkArray<hkpBvAgentEntryInfo>& partners, const hkArray<hkpShapeKey>& hitList, const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkpCollisionInput& input, hkpContactMgr* mgr, hkCollisionConstraintOwner& constraintOwner, ChildBody& modB) {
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
      itr->m_collisionAgent->cleanup(constraintOwner);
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
      hkpCollisionAgent* agent;
      if (input.m_filter->isCollisionEnabled(input, bodyA, bodyB, *container, *keyIt)) {
        agent = input.m_dispatcher->getNewCollisionAgent(bodyA, cb, input, mgr);
      } else {
        agent = hkpNullAgent::getNullAgent();
      }
      itr->m_collisionAgent = agent;
      itr->m_key = *keyIt;
      end = partners.end();
    }
  }
}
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
static __forceinline void sortedUpdate(hkArray<hkpBvAgentEntryInfo>& partners, const hkArray<hkpShapeKey>& hitList, const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkpCollisionInput& input, hkpContactMgr* mgr, hkCollisionConstraintOwner& constraintOwner, ChildBody& modB) {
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
      continue;
    }
    if (*keyIt < itr->m_key) {
      appendPartner(out, keyIt, bodyA, bodyB, input, mgr, modB, container);
      continue;
    }
    if (itr->m_collisionAgent) itr->m_collisionAgent->cleanup(constraintOwner);
    ++itr;
  }
  while (itr != end) {
    if (itr->m_collisionAgent) itr->m_collisionAgent->cleanup(constraintOwner);
    ++itr;
  }
  while (keyIt != keyEnd) {
    appendPartner(out, keyIt, bodyA, bodyB, input, mgr, modB, container);
  }
  partners = result;
}
struct hkBvTreeAgent {
  void* m_vtable;
  int pad_4;
  hkpContactMgr* m_contactMgr;                        // +8
  hkArray<hkpBvAgentEntryInfo> m_collisionPartners;   // +0xc
  hkAabb m_cachedAabb;                                // +0x20
  static hkBool m_useAabbCaching;   // 0x111085a
  static hkBool m_useFastUpdate;    // 0x195c619
  void prepareCollisionPartnersProcess(const hkpCdBody& bodyA, const hkpCdBody& bodyB,
                                       const hkpProcessCollisionInput& input, hkCollisionConstraintOwner& constraintOwner);
};

// FUNCTION: 00a8b540
void hkBvTreeAgent::prepareCollisionPartnersProcess(const hkpCdBody& bodyA, const hkpCdBody& bodyB,
                                                    const hkpProcessCollisionInput& input, hkCollisionConstraintOwner& constraintOwner) {
  hkTransform bTa;
  bTa.setMulInverseMul(bodyB.getTransform(), bodyA.getTransform());

  hkAabb aabb;
  {
    hkReal halfTol = hkReal(input.m_tolerance * 0.5);
    bodyA.m_shape->getAabb(bTa, halfTol + input.m_tolerance, aabb);
    if (m_useAabbCaching) {
      hkAabb& cached = m_cachedAabb;
      if (cached.contains(aabb)) return;
      cached = aabb;
    }
  }

  const hkpShape* bvTree = bodyB.m_shape;
  hkInplaceArray<hkpShapeKey, 128> hitList;
  bvTree->queryAabb(aabb, hitList);

  {
    int needed = (hitList.getSize() - m_collisionPartners.getSize()) * 128;
    if (needed > hkMemory::getInstance().getAvailableMemory()) {
      hkMemory::getInstance().m_memoryState = 1;
      return;
    }
  }

  ChildBody modB;
  const hkpShapeContainer* shapeContainer = bvTree->getContainer();
  modB.m_body.m_parent = &bodyB;
  modB.m_body.m_motion = bodyB.m_motion;
  modB.m_container = shapeContainer;

  if (m_useFastUpdate) {
    fastUpdate(m_collisionPartners, hitList, bodyA, bodyB, input, m_contactMgr, constraintOwner, modB);
  } else {
    hkSort(hitList.begin(), hitList.getSize());
    sortedUpdate(m_collisionPartners, hitList, bodyA, bodyB, input, m_contactMgr, constraintOwner, modB);
  }
}
