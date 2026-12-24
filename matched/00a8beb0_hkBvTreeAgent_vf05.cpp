// STATUS: MATCH
// DOES: [Physics] Collides a shape with a mesh or other shape stored in a bounding tree: queries the tree with the moving box of the shape, creates and removes the child agents to fit the hits, then runs every child agent.
// FLAGS: /O2 /Gy /GS-
// Havok 4.5 hkBvTreeAgent::processCollision: query the bv tree with the swept (cached) aabb of A, update the child
// agents like 00a8b540, then process every child agent.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsMonitorStream;   // 0x195b8f8
extern unsigned long g_hkThreadMemoryTls;  // 0x195b754
typedef float hkReal;
typedef unsigned int hkpShapeKey;

// Times are written as records into a per-thread log buffer.
struct TimeMark {
    const char* label; unsigned start; unsigned unused;
    static __forceinline unsigned ReadTicks() {
        unsigned ticks;
        // INLINE ASM: Havok timer
        __asm {
            rdtsc
            mov dword ptr [ticks], eax
        }
        return ticks;
    }
};
struct TimeMarkList : TimeMark { const char* firstPart; };
struct TimeLog {
    char* begin; char* pos; char* cap; char* limit;
    static __forceinline TimeLog& Current() { return *(TimeLog*)TlsGetValue(g_tlsMonitorStream); }
    __forceinline bool HasRoom() { return pos < limit; }
};
#define TIME_LIST(LABEL, FIRST) { TimeLog& log = TimeLog::Current(); if (log.HasRoom()) { TimeMarkList* m = (TimeMarkList*)log.pos; m->label = LABEL; m->firstPart = FIRST; m->start = TimeMark::ReadTicks(); log.pos = (char*)(m + 1); } }
#define TIME_MARK(LABEL) { TimeLog& log = TimeLog::Current(); if (log.HasRoom()) { TimeMark* m = (TimeMark*)log.pos; m->label = LABEL; m->start = TimeMark::ReadTicks(); log.pos = (char*)(m + 1); } }

void hkArrayUtil_reserve(void* arr, int n, int elemSize);   // 0xa4dbe0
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

struct hkBool {
    char m_bool;
    __forceinline hkBool() {}
    __forceinline hkBool(bool b) { m_bool = (char)b; }
    __forceinline hkBool(const hkBool& o) { m_bool = o.m_bool; }
    __forceinline operator bool() const { return m_bool != 0; }
};
enum hkResult { HK_SUCCESS = 0, HK_FAILURE = 1 };
struct hkVector4Comparison {
    enum Mask { MASK_W = 1, MASK_Z = 2, MASK_Y = 4, MASK_X = 8, MASK_XYZ = 14 };
    int m_mask;
    __forceinline void setAnd(hkVector4Comparison a, hkVector4Comparison b) { m_mask = a.m_mask & b.m_mask; }
    __forceinline int allAreSet(Mask m) const { return (m_mask & m) == m; }
};
struct hkSimdReal { hkReal m_real; __forceinline hkSimdReal() {} __forceinline hkSimdReal(hkReal r) : m_real(r) {} __forceinline operator hkReal&() { return m_real; } __forceinline operator hkReal() const { return m_real; } __forceinline const hkReal& getReal() const { return m_real; } };
struct hkRotation;
struct hkTransform;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void operator=(const hkVector4& v) { x = v(0); y = v(1); z = v(2); w = v(3); }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    __forceinline void setAll(const hkReal& a) { x = a; y = a; z = a; w = a; }
    __forceinline void setSub4Tmp(const hkVector4& a, const hkVector4& b) { (*this)(0) = a(0) - b.x; (*this)(1) = a(1) - b.y; (*this)(2) = a(2) - b.z; (*this)(3) = a(3) - b.w; }
    __forceinline void setSub4At(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; (*this)(1) = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setZero4() { x = y = z = w = 0; }
    __forceinline void add4(const hkVector4& v) { x += v(0); y += v(1); z += v(2); w += v(3); }
    __forceinline void sub4(const hkVector4& v) { x -= v.x; y -= v.y; z -= v.z; w -= v.w; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setMul4(hkSimdReal rs, const hkVector4& a) { const hkReal& r = rs; x = r * a(0); y = r * a(1); z = r * a(2); w = r * a(3); }
    __forceinline void addMul4(hkSimdReal rs, const hkVector4& a) { const hkReal& r = rs; x = x + r * a.x; y = y + r * a.y; z = z + r * a.z; w = w + r * a.w; }
    __forceinline void setNeg4(const hkVector4& v) { x = -v.x; y = -v.y; z = -v.z; w = -v.w; }
    __forceinline void setMin4(const hkVector4& a, const hkVector4& b) {
        x = a.x < b.x ? a.x : b.x; y = a.y < b.y ? a.y : b.y; z = a.z < b.z ? a.z : b.z; w = a.w < b.w ? a.w : b.w;
    }
    __forceinline void setMax4(const hkVector4& a, const hkVector4& b) {
        x = a.x > b.x ? a.x : b.x; y = a.y > b.y ? a.y : b.y; z = a.z > b.z ? a.z : b.z; w = a.w > b.w ? a.w : b.w;
    }
    __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
        const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1);
        const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2);
        const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0);
        set(nx, ny, nz, 0.0f);
    }
    __forceinline void _setRotatedInverseDir(const hkRotation& r, const hkVector4& v);
    __forceinline void _setTransformedInversePos(const hkTransform& t, const hkVector4& v);
    __forceinline hkVector4Comparison compareLessThanEqual4(const hkVector4& a) const {
        hkVector4Comparison r;
        r.m_mask = ((x <= a.x) ? hkVector4Comparison::MASK_X : 0) |
                   ((y <= a.y) ? hkVector4Comparison::MASK_Y : 0) |
                   ((z <= a.z) ? hkVector4Comparison::MASK_Z : 0) |
                   ((w <= a.w) ? hkVector4Comparison::MASK_W : 0);
        return r;
    }
};
struct hkRotation {
    hkVector4 m_col0, m_col1, m_col2;
    __forceinline const hkReal& operator()(int r, int c) const { return (&m_col0.x)[c * 4 + r]; }
};
struct hkTransform {
    hkRotation m_rotation;
    hkVector4 m_translation;
    __forceinline const hkRotation& getRotation() const { return m_rotation; }
    __forceinline const hkReal& operator()(int r, int c) const { return (&m_rotation.m_col0.x)[c * 4 + r]; }
    void setMulInverseMul(const hkTransform& bTa, const hkTransform& bTc);   // 0xb3d020
    void setInverse(const hkTransform& t);                                   // 0xb3ce60
};
__forceinline void hkVector4::_setRotatedInverseDir(const hkRotation& r, const hkVector4& v) {
    hkVector4& t = *this; for (int i = 0; i < 3; i++) t(i) = r(0,i)*v(0) + r(1,i)*v(1) + r(2,i)*v(2); t(3) = 0;
}
__forceinline void hkVector4::_setTransformedInversePos(const hkTransform& t, const hkVector4& v) {
    hkReal v0 = v(0) - t(0,3);
    hkReal v1 = v(1) - t(1,3);
    hkReal v2 = v(2) - t(2,3);
    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(1,0)*v1 + t(2,0)*v2;
    d(1) = t(0,1)*v0 + t(1,1)*v1 + t(2,1)*v2;
    d(2) = t(0,2)*v0 + t(1,2)*v1 + t(2,2)*v2;
    d(3) = 0.0f;
}
struct hkAabb {
    hkVector4 m_min;
    hkVector4 m_max;
    __forceinline hkBool contains(const hkAabb& other) const {
        hkVector4Comparison mincomp = m_min.compareLessThanEqual4(other.m_min);
        hkVector4Comparison maxcomp = other.m_max.compareLessThanEqual4(m_max);
        hkVector4Comparison both; both.setAnd(mincomp, maxcomp);
        return both.allAreSet(hkVector4Comparison::MASK_XYZ) != 0;
    }
    __forceinline void operator=(const hkAabb& o) { m_min = o.m_min; m_max = o.m_max; }
};
struct hkQuaternion { hkVector4 m_vec; };
struct hkSweptTransform {
    hkVector4 m_centerOfMass0;
    hkVector4 m_centerOfMass1;
    hkQuaternion m_rotation0;
    hkQuaternion m_rotation1;
    hkVector4 m_centerOfMassLocal;
    __forceinline hkReal getInvDeltaTime() const { return m_centerOfMass1(3); }
};
struct hkMotionState {
    hkTransform m_transform;
    hkSweptTransform m_sweptTransform;   // 0x40
    hkVector4 m_deltaAngle;              // 0x90
    hkReal m_objectRadius;               // 0xa0
    __forceinline const hkTransform& getTransform() const { return m_transform; }
    __forceinline const hkSweptTransform& getSweptTransform() const { return m_sweptTransform; }
};
namespace hkSweptTransformUtil {
    __forceinline void calcTimInfo(const hkMotionState& ms0, const hkMotionState& ms1, hkReal deltaTime, hkVector4& timOut)
    {
        const hkSweptTransform& st0 = ms0.getSweptTransform();
        const hkSweptTransform& st1 = ms1.getSweptTransform();
        hkVector4 diff0; diff0.setSub4Tmp(st0.m_centerOfMass0, st0.m_centerOfMass1);
        hkVector4 diff1; diff1.setSub4At(st1.m_centerOfMass1, st1.m_centerOfMass0);
        timOut.setMul4(deltaTime * st0.getInvDeltaTime(), diff0);
        timOut.addMul4(deltaTime * st1.getInvDeltaTime(), diff1);
    }
}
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
  __forceinline const hkpShape* getShape() const { return m_shape; }
  __forceinline void setShape(const hkpShape* s, hkpShapeKey k) { m_shape = s; m_shapeKey = k; }
  __forceinline const hkMotionState* getMotionState() const { return (const hkMotionState*)m_motion; }
  __forceinline const hkTransform& getTransform() const { return *(const hkTransform*)m_motion; }
};
struct hkpProcessCollisionInput;
struct hkCollisionConstraintOwner;
struct hkpContactMgr;
struct hkpCollisionAgent {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void processCollision(const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkpProcessCollisionInput& input, struct hkpProcessCollisionOutput& result);
  virtual void cleanup(hkCollisionConstraintOwner& owner);
  int m_memSizeAndFlags;
  hkpContactMgr* m_contactMgr;     // 0x08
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
struct hkStepInfo { hkReal m_startTime, m_endTime, m_deltaTime, m_invDeltaTime; };
struct hkpCollisionQualityInfo { char pad00[0x10]; hkBool m_useContinuousPhysics; };
struct hkpProcessCollisionInput : hkpCollisionInput {
  char pad14[0xc];
  hkStepInfo m_stepInfo;                               // 0x20
  hkpCollisionQualityInfo* m_collisionQualityInfo;     // 0x30
  __forceinline hkReal getTolerance() const { return m_tolerance; }
};
struct hkpProcessCollisionOutput { void* m_firstFreeContactPoint; hkCollisionConstraintOwner* m_constraintOwner; };
__forceinline hkpCollisionAgent* hkpCollisionDispatcher::getNewCollisionAgent(const hkpCdBody& a, const hkpCdBody& b, const hkpCollisionInput& input, hkpContactMgr* mgr) const {
  int ta = a.m_shape->m_type; int tb = b.m_shape->m_type;
  CreateFunc f = m_agent2Func[getAgentType(ta, tb, input.m_createPredictiveAgents)].m_createFunc;
  return f(a, b, input, mgr);
}
struct hkpNullAgent { static hkpCollisionAgent* getNullAgent(); };   // 0xa96520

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

static __forceinline void fastUpdate(hkArray<hkpBvAgentEntryInfo>& partners, const hkArray<hkpShapeKey>& hitList, const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkpCollisionInput& input, hkpContactMgr* mgr, hkCollisionConstraintOwner& constraintOwner, ChildBody& modB) {
  {
    hkpBvAgentEntryInfo* end = partners.end();
    hkpBvAgentEntryInfo* itr = partners.begin();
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
  if (hitList.m_size != partners.m_size) {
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
    if (itr->m_key == *keyIt) {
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
struct hkpBvTreeAgent {
    static __forceinline hkResult calcAabbAndQueryTree(const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkTransform& bTa,
                                                       const hkVector4& linearTimInfo, const hkpProcessCollisionInput& input,
                                                       hkAabb* cachedAabb, hkArray<hkpShapeKey>& hitListOut)
    {
        const hkMotionState* msA = bodyA.getMotionState();
        const hkMotionState* msB = bodyB.getMotionState();
        hkVector4 timInfo; timInfo._setRotatedInverseDir(bodyB.getTransform().getRotation(), linearTimInfo);
        hkAabb aabb;
        hkVector4 aabbExtents;
        if (input.m_collisionQualityInfo->m_useContinuousPhysics) {
            hkReal secondOrderError = msB->m_deltaAngle(3) * msB->m_deltaAngle(3) * msB->m_objectRadius;
            {
                hkReal angError = (msA->m_deltaAngle(3) + msB->m_deltaAngle(3)) * msA->m_objectRadius;
                hkReal radius = input.getTolerance() * 0.5f + (angError + secondOrderError);
                bodyA.getShape()->getAabb(bTa, radius, aabb);
            }
            hkVector4 relPos;
            {   // restrict the aabb to the worst case radius size
                hkVector4 radius4; radius4.setAll(secondOrderError + (input.getTolerance() * 0.5f + msA->m_objectRadius));
                relPos._setTransformedInversePos(bodyB.getTransform(), msA->getSweptTransform().m_centerOfMass1);
                hkVector4 maxR; maxR.setAdd4(relPos, radius4);
                hkVector4 minR; minR.setSub4(relPos, radius4);
                aabb.m_min.setMax4(aabb.m_min, minR);
                aabb.m_max.setMin4(aabb.m_max, maxR);
            }
            aabbExtents.setSub4(aabb.m_max, aabb.m_min);
            const hkReal angleB2 = msB->m_deltaAngle(3);
            if (angleB2 > 0.0f) {
                hkVector4 arm; arm.setSub4(relPos, msB->getSweptTransform().m_centerOfMassLocal);
                hkVector4 offsetOut; offsetOut.setCross(arm, msB->m_deltaAngle);
                hkReal f = msB->getSweptTransform().getInvDeltaTime() * input.m_stepInfo.m_deltaTime;
                timInfo.addMul4(f, offsetOut);
            }
            hkVector4 zero; zero.setZero4();
            hkVector4 minPath; minPath.setMin4(zero, timInfo);
            hkVector4 maxPath; maxPath.setMax4(zero, timInfo);
            aabb.m_min.add4(minPath);
            aabb.m_max.add4(maxPath);
        } else {
            bodyA.getShape()->getAabb(bTa, input.getTolerance() * 0.5f, aabb);
            aabbExtents.setSub4(aabb.m_max, aabb.m_min);
        }
        if (cachedAabb) {
            if (cachedAabb->contains(aabb)) return HK_FAILURE;
            // expand the cached aabb against the direction of movement
            hkVector4 zero; zero.setZero4();
            hkVector4 minP; minP.setMin4(zero, timInfo);
            hkVector4 maxP; maxP.setMax4(zero, timInfo);
            hkVector4 tol4; tol4.setAll(input.getTolerance() * 0.5f);
            aabb.m_min.sub4(tol4);
            aabb.m_max.add4(tol4);
            timInfo.setMul4(-2.0f, maxP);
            hkVector4 minPath; minPath.setMul4(-2.0f, minP);
            hkVector4 limit; limit.setMul4(0.4f, aabbExtents);
            minPath.setMin4(minPath, limit);
            hkVector4 negLimit; negLimit.setNeg4(limit);
            timInfo.setMax4(timInfo, negLimit);
            aabb.m_min.add4(timInfo);
            aabb.m_max.add4(minPath);
            *cachedAabb = aabb;
        }
        bodyB.getShape()->queryAabb(aabb, hitListOut);
        return HK_SUCCESS;
    }
};

struct hkBvTreeAgent : public hkpCollisionAgent {
  hkArray<hkpBvAgentEntryInfo> m_collisionPartners;    // 0x0c
  hkAabb m_cachedAabb;                                 // 0x20
  __forceinline void updatePartners(const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkpProcessCollisionInput& input, hkpProcessCollisionOutput& result)
  {
    hkCollisionConstraintOwner& constraintOwner = *result.m_constraintOwner;
    hkInplaceArray<hkpShapeKey, 128> hitList;
    {
      hkTransform bTa; bTa.setMulInverseMul(bodyB.getTransform(), bodyA.getTransform());
      hkVector4 linearTimInfo;
      hkSweptTransformUtil::calcTimInfo(*bodyA.getMotionState(), *bodyB.getMotionState(), input.m_stepInfo.m_deltaTime, linearTimInfo);
      hkAabb* cachedAabb = m_useAabbCaching ? &m_cachedAabb : 0;
      if (hkpBvTreeAgent::calcAabbAndQueryTree(bodyA, bodyB, bTa, linearTimInfo, input, cachedAabb, hitList) == HK_FAILURE) return;
    }
    {
      ChildBody modB;
      const hkpShapeContainer* shapeContainer = bodyB.m_shape->getContainer();
      modB.m_body.m_parent = &bodyB;
      modB.m_body.m_motion = bodyB.m_motion;
      modB.m_container = shapeContainer;
      if (m_useFastUpdate) {
        fastUpdate(m_collisionPartners, hitList, bodyA, bodyB, input, m_contactMgr, constraintOwner, modB);
      } else {
        { hkpShapeKey* hits = hitList.begin(); hkSort(hits, hitList.getSize()); }
        sortedUpdate(m_collisionPartners, hitList, bodyA, bodyB, input, m_contactMgr, constraintOwner, modB);
      }
    }
  }
  static hkBool m_useAabbCaching;                      // 0x111085a
  static hkBool m_useFastUpdate;                       // 0x195c619
  virtual void processCollision(const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkpProcessCollisionInput& input, hkpProcessCollisionOutput& result);
};

// FUNCTION: 00a8beb0
void hkBvTreeAgent::processCollision(const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkpProcessCollisionInput& input, hkpProcessCollisionOutput& result)
{
  hkpShapeBuffer buffer;
  hkpCdBody modifiedBodyB;
  {
    TIME_LIST("LtBvTree", "StQueryTree");
  }
  updatePartners(bodyA, bodyB, input, result);
  {
    hkpBvAgentEntryInfo* itr = m_collisionPartners.begin();
    hkpBvAgentEntryInfo* end = m_collisionPartners.end();
    modifiedBodyB.m_parent = &bodyB;
    modifiedBodyB.m_motion = bodyB.m_motion;
    {
      TIME_MARK("StNarrowPhase");
    }
    const hkpShapeContainer* container = bodyB.m_shape->getContainer();
    for (; itr != end; itr++) {
      const hkpShape* childShape = container->getChildShape(itr->m_key, buffer);
      modifiedBodyB.setShape(childShape, itr->m_key);
      hkpCollisionAgent* agent = itr->m_collisionAgent;
      agent->processCollision(bodyA, modifiedBodyB, input, result);
    }
  }
  {
    TIME_MARK("lt");
  }
}
