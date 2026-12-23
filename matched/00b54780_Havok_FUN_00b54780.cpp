// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// NAME: hkPoweredChainMapper::buildChainMapper
// DOES: [Physics] Builds the powered chains between pairs of bodies and a mapper that links each original constraint to its place in them.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754

struct hkThreadMemory {
  void* allocateChunk(int nbytes, int cls);            // 0xa49c70
  void deallocateChunk(void* p, int nbytes, int cls);  // 0xa49ce0
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};

template<class T> inline void hkDeallocateChunk(T* const& p, int n, int cls)
{
  hkThreadMemory::getInstance().deallocateChunk(p, n * sizeof(T), cls);
}

struct hkBool {
  char m_bool;
  hkBool() {}
  hkBool(bool b) { m_bool = (char)b; }
  operator bool() const { return m_bool != 0; }
};

struct hkString {
  static void memSet(void* dst, int value, int n);     // 0xa4e110
};

struct hkStreamWriter;
struct hkOstream {
  void* vptr;
  unsigned short m_memSizeAndFlags; short m_referenceCount;
  hkStreamWriter* m_writer;
  hkOstream& operator<<(const char* s);            // 0xa4a3f0
};
struct hkErrStream : hkOstream {
  hkErrStream(void* buf, int bufSize);             // 0xa4aa60
  ~hkErrStream();                                  // 0xa4a860
};
struct hkError {
  virtual void v0(); virtual void v1();
  virtual int message(int type, int id, const char* desc, const char* file, int line);
};
extern hkError* g_hkErrorInstance;                 // 0x195b8f4

#define HK_WARN(id, TEXT, LINE) { \
  char buf[512]; \
  hkErrStream out(buf, sizeof(buf)); \
  out << TEXT; \
  g_hkErrorInstance->message(1, id, buf, \
    "G:\\dev\\external\\Havok\\4.5\\PC\\sdk\\include\\physics\\hkutilities\\constraint\\hkPoweredChainMapper.cpp", LINE); }

class hkBaseObject {
public:
  virtual ~hkBaseObject() {}
};
class hkReferencedObject : public hkBaseObject {
public:
  void* operator new(unsigned int n) {
    hkReferencedObject* b = (hkReferencedObject*)hkThreadMemory::getInstance().allocateChunk(n, 0x2a);
    b->m_memSizeAndFlags = (unsigned short)n;
    return b;
  }
  void operator delete(void* p) {
    hkThreadMemory::getInstance().deallocateChunk(p, ((hkReferencedObject*)p)->m_memSizeAndFlags, 0x2a);
  }
  hkReferencedObject() : m_referenceCount(1) {}
  virtual ~hkReferencedObject() {}
  __forceinline void removeReference() {
    if (m_memSizeAndFlags && --m_referenceCount == 0)
      delete this;
  }
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
};

struct hkArrayUtil {
  static void __cdecl _reserve(void* arr, int numElem, int elemSize);  // 0xa4dbe0
  static void __cdecl _reserveMore(void* arr, int elemSize);           // 0xa4dc60
};

template<class T> struct hkArray {
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  __forceinline hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
  __forceinline ~hkArray() {
    if ((m_capacityAndFlags & 0x80000000) == 0)
      hkDeallocateChunk(m_data, getCapacity(), 0x15);
  }
  __forceinline int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
  __forceinline int getSize() const { return m_size; }
  __forceinline T* begin() { return m_data; }
  __forceinline T& operator[](int i) { return m_data[i]; }
  __forceinline const T& operator[](int i) const { return m_data[i]; }
  __forceinline void reserve(int n) {
    const int capacity = getCapacity();
    if (capacity < n) {
      int cap2 = 2 * capacity;
      int newSize = (n < cap2) ? cap2 : n;
      hkArrayUtil::_reserve(this, newSize, sizeof(T));
    }
  }
  __forceinline void setSize(int n) { reserve(n); m_size = n; }
  __forceinline void pushBack(const T& t) {
    if (m_size == getCapacity())
      hkArrayUtil::_reserveMore(this, sizeof(T));
    m_data[m_size++] = t;
  }
  __forceinline T& expandOne() {
    if (m_size == getCapacity())
      hkArrayUtil::_reserveMore(this, sizeof(T));
    return m_data[m_size++];
  }
};

struct hkPointerMapBase {
  unsigned* m_elem;
  int m_numElems;
  int m_hashMod;
  hkPointerMapBase();                              // 0xa4d860
  ~hkPointerMapBase();                             // 0xa4d8b0
  void insert(unsigned key, unsigned val);         // 0xa4cc80
  int findKey(unsigned key) const;                 // 0xa4cd00
  bool isValid(int i) const { return i <= m_hashMod; }
  unsigned getValue(int i) const { return m_elem[m_hashMod + 1 + i]; }
};
template<class K, class V> struct hkPointerMap {
  hkPointerMapBase m_map;
  void insert(K key, V val) { m_map.insert((unsigned)key, (unsigned)val); }
  int findKey(K key) const { return m_map.findKey((unsigned)key); }
  hkBool isValid(int i) const { return m_map.isValid(i); }
  V getValue(int i) const { return (V)m_map.getValue(i); }
};

struct hkEntity;
struct hkConstraintInstance;
struct hkConstraintData : hkReferencedObject {
  enum { CONSTRAINT_TYPE_POWERED_CHAIN = 0x66 };
  virtual void v1();
  virtual void v2();
  virtual int getType() const;
};
struct hkPoweredChainData : hkConstraintData {};
struct hkConstraintChainInstance : hkReferencedObject {
  int pad8;
  hkConstraintData* m_data;
  hkConstraintData* getData() const { return m_data; }
};

class hkPoweredChainMapper : public hkReferencedObject {
public:
  struct Config {
    hkBool m_createLimitConstraints;
    hkBool m_cloneMotors;
  };
  struct ChainEndpoints {
    hkEntity* m_start;
    hkEntity* m_end;
  };
  struct Target {
    hkPoweredChainData* m_chain;
    int m_infoIndex;
  };
  struct LinkInfo {
    int m_firstTargetIdx;
    int m_numTargets;
    hkConstraintInstance* m_limitConstraint;
  };
  hkArray<LinkInfo> m_links;
  hkArray<Target> m_targets;
  hkArray<hkConstraintChainInstance*> m_chains;

  hkPoweredChainMapper() {}
  virtual ~hkPoweredChainMapper();
  static hkPoweredChainMapper* __cdecl buildChainMapper(const Config config, const hkArray<hkConstraintInstance*>& allConstraints,
    const hkArray<ChainEndpoints>& pairs, hkArray<hkConstraintInstance*>* unusedConstraints);
};

struct hkConstraintChainUtil {
  static int __cdecl findConstraintChain(const hkArray<hkConstraintInstance*>& all, hkEntity* start, hkEntity* end,
    hkArray<hkEntity*>& entitiesOut, hkArray<hkConstraintInstance*>& constraintsOut);           // 0xb670f0
  static hkConstraintChainInstance* __cdecl buildPoweredChain(const hkArray<hkConstraintInstance*>& constraints,
    hkBool cloneMotors);                                                                       // 0xb66aa0
};
struct hkLimitedConstraintUtil {
  static hkConstraintInstance* __cdecl createLimitConstraint(hkConstraintInstance* c);          // 0xb64d80
};

// a target plus the link it belongs to, until the targets are grouped by link
struct TempTarget {
  hkPoweredChainMapper::Target m_target;
  int m_linkIndex;
};

// FUNCTION: 00b54780
hkPoweredChainMapper* __cdecl hkPoweredChainMapper::buildChainMapper(const Config config,
  const hkArray<hkConstraintInstance*>& allConstraints, const hkArray<ChainEndpoints>& pairs,
  hkArray<hkConstraintInstance*>* unusedConstraints)
{
  hkPoweredChainMapper* mapper = new hkPoweredChainMapper();

  hkArray<TempTarget> targets;
  hkArray<int> targetCounts;
  targetCounts.setSize(allConstraints.getSize());
  hkString::memSet(targetCounts.begin(), 0, targetCounts.getSize() * sizeof(int));

  hkPointerMap<hkConstraintInstance*, int> constraintToLink;
  for (int c = 0; c < allConstraints.getSize(); c++)
    constraintToLink.insert(allConstraints[c], c);

  mapper->m_links.setSize(allConstraints.getSize());
  hkString::memSet(mapper->m_links.begin(), 0, mapper->m_links.getSize() * sizeof(LinkInfo));

  for (int p = 0; p < pairs.getSize(); p++) {
    const ChainEndpoints& pair = pairs[p];
    hkArray<hkEntity*> entities;
    hkArray<hkConstraintInstance*> constraints;
    if (hkConstraintChainUtil::findConstraintChain(allConstraints, pair.m_start, pair.m_end, entities, constraints) == 1) {
      HK_WARN(0xabbaaa88, "Cannot find a chain of constraints linking one of the entity pairs.", 0x47);
      mapper->removeReference();
      return 0;
    }
    hkConstraintChainInstance* chain = hkConstraintChainUtil::buildPoweredChain(constraints, config.m_cloneMotors);
    if (!chain) {
      HK_WARN(0xabbaddaa, "Failed to build a chain.", 0x51);
      mapper->removeReference();
      return 0;
    }
    mapper->m_chains.pushBack(chain);

    for (int i = 0; i < constraints.getSize(); i++) {
      int it = constraintToLink.findKey(constraints[i]);
      if (!constraintToLink.isValid(it)) {
        HK_WARN(0xabba99dd, "Internal error.", 0x60);
        chain->removeReference();
        mapper->removeReference();
        return 0;
      }
      int linkIndex = constraintToLink.getValue(it);
      LinkInfo& link = mapper->m_links[linkIndex];
      TempTarget& target = targets.expandOne();
      target.m_linkIndex = linkIndex;
      targetCounts[linkIndex]++;
      if (chain->getData()->getType() != hkConstraintData::CONSTRAINT_TYPE_POWERED_CHAIN) {
        HK_WARN(0xabba9d6d, "Internal error; invalid chain type.", 0x6f);
        chain->removeReference();
        mapper->removeReference();
        return 0;
      }
      target.m_target.m_chain = (hkPoweredChainData*)chain->getData();
      target.m_target.m_infoIndex = i;
      if (config.m_createLimitConstraints && !link.m_limitConstraint)
        link.m_limitConstraint = hkLimitedConstraintUtil::createLimitConstraint(constraints[i]);
    }
  }

  int numTargets = 0;
  for (int l = 0; l < mapper->m_links.getSize(); l++) {
    mapper->m_links[l].m_firstTargetIdx = numTargets;
    numTargets += targetCounts[l];
    mapper->m_links[l].m_numTargets = 0;
  }

  mapper->m_targets.setSize(numTargets);
  for (int t = 0; t < targets.getSize(); t++) {
    TempTarget& src = targets[t];
    LinkInfo& link = mapper->m_links[src.m_linkIndex];
    mapper->m_targets[link.m_firstTargetIdx + link.m_numTargets] = src.m_target;
    link.m_numTargets++;
  }

  if (unusedConstraints) {
    for (int l = 0; l < mapper->m_links.getSize(); l++) {
      if (mapper->m_links[l].m_numTargets == 0)
        unusedConstraints->pushBack(allConstraints[l]);
    }
  }
  return mapper;
}
