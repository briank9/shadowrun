// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Physics] Drops the pairs that stand in both the list of new and the list of ended pairs; uses a search table for long lists.
// NAME: hkTypedBroadPhaseDispatcher_RemoveDuplicates
// Havok hkpTypedBroadPhaseDispatcher::removeDuplicates: cancel pairs that appear both in the new and the deleted
// broadphase pair lists (small lists: n^2 scan, large lists: hkMap<hkUint64,hkUint64> on a stack buffer).
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void* onStackOverflow(int nbytes);
  virtual void onStackUnderflow(void* p);
  char pad_4[0x1c];
  char* m_stackCurrent;                                // +0x20
  char pad_24[4];
  char* m_stackBase;                                   // +0x28
  char* m_stackEnd;                                    // +0x2c
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
  void* allocateStack(int nbytesin) {
    int nbytes = (nbytesin + 16) & ~15;
    char* current = m_stackCurrent;
    char* next = current + nbytes;
    if (next <= m_stackEnd) {
      m_stackCurrent = next;
      return current;
    }
    return onStackOverflow(nbytes);
  }
  void deallocateStack(void* p) {
    m_stackCurrent = (char*)p;
    if (p == m_stackBase) onStackUnderflow(p);
  }
};

struct hkArrayUtil { static void _reserve(void* array, int numElem, int sizeElem); };   // 0xa4dbe0

template <typename T> struct hkArray {
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  int getSize() const { return m_size; }
  int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
  T& operator[](int i) { return m_data[i]; }
  void setSize(int n) {
    if (getCapacity() < n) {
      int cap = 2 * getCapacity();
      hkArrayUtil::_reserve(this, n < cap ? cap : n, sizeof(T));
    }
    m_size = n;
  }
  void removeAtAndCopy(int index) {
    m_size--;
    for (int i = index; i < m_size; i++) m_data[i] = m_data[i + 1];
  }
};

struct hkpBroadPhaseHandle;
struct hkpBroadPhaseHandlePair {
  hkpBroadPhaseHandle* m_a;
  hkpBroadPhaseHandle* m_b;
};

typedef unsigned __int64 hkUint64;
typedef unsigned long hkUlong;

template<class T> __forceinline T J_(T x){ return x ? x : x; }
struct hkMapUint64 {
  hkUint64* m_elem;
  int m_numElems;
  int m_hashMod;
  hkMapUint64(void* ptr, int sizeInBytes);             // 0xa4ca80
  ~hkMapUint64();                                      // 0xa4da60
  static int getSizeInBytesFor(int numKeys);           // 0xa4cbf0
  typedef struct Dummy* Iterator;
  Iterator findKey(hkUint64 key);                      // 0xa4cfd0
  void insert(hkUint64 key, hkUint64 val);             // 0xa4cef0
  void remove(Iterator it);                            // 0xa4d140
  bool isValid(Iterator it) const { return int(hkUlong(it)) <= m_hashMod; }
  hkUint64& value(Iterator it) { return m_elem[int(hkUlong(it)) + J_(m_hashMod) + 1]; }
};

static __forceinline void removeDuplicatesSmall(hkArray<hkpBroadPhaseHandlePair>& delPairs,
                                                hkArray<hkpBroadPhaseHandlePair>& newPairs) {
  int d;
  int nextDel = 0;
  for (d = 0; d < delPairs.getSize(); d++) {
    int n;
    for (n = 0; n < newPairs.getSize(); n++) {
      if ((newPairs[n].m_a == delPairs[d].m_a && newPairs[n].m_b == delPairs[d].m_b) ||
          (newPairs[n].m_b == delPairs[d].m_a && newPairs[n].m_a == delPairs[d].m_b)) {
        break;
      }
    }
    if (n == newPairs.getSize()) {
      if (nextDel != d) delPairs[nextDel] = delPairs[d];
      nextDel++;
    } else {
      newPairs.removeAtAndCopy(n);
    }
  }
  delPairs.setSize(nextDel);
}

union PairKey { struct { hkpBroadPhaseHandle* a; hkpBroadPhaseHandle* b; } p; hkUint64 k; };
template <class T> __forceinline void hkSwap(T& x, T& y) { T t = x; x = y; y = t; }
static __forceinline hkUint64 makeKey(hkUlong a, hkUlong b) {
  if (a > b) { hkUlong t = a; a = b; b = t; }
  union { hkUlong w[2]; hkUint64 k; } u;
  u.w[0] = a; u.w[1] = b;
  return u.k;
}

static __forceinline void removeDuplicatesLarge(hkArray<hkpBroadPhaseHandlePair>& newPairs,
                                                hkArray<hkpBroadPhaseHandlePair>& delPairs) {
  int size = hkMapUint64::getSizeInBytesFor(newPairs.getSize());
  void* p = hkThreadMemory::getInstance().allocateStack(size);
  {
    hkMapUint64 map(p, size);
    for (int i = 0; i < newPairs.getSize(); i++) {
      hkpBroadPhaseHandlePair pair = newPairs[i];
      if (pair.m_a > pair.m_b) hkSwap(pair.m_a, pair.m_b);
      hkUint64 key = *reinterpret_cast<hkUint64*>(&pair);
      hkMapUint64::Iterator it = map.findKey(key);
      if (map.isValid(it)) {
        map.value(it)++;
        newPairs[i].m_a = 0;
      } else {
        map.insert(key, (i << 8) | 1);
      }
    }
    int nextDel = 0;
    for (int i = 0; i < delPairs.getSize(); i++) {
      hkpBroadPhaseHandlePair pair = delPairs[i];
      if (pair.m_a > pair.m_b) hkSwap(pair.m_a, pair.m_b);
      hkUint64 key = *reinterpret_cast<hkUint64*>(&pair);
      hkMapUint64::Iterator it = map.findKey(key);
      if (map.isValid(it)) {
        hkUint64& v = map.value(it);
        hkUint64 value = v;
        if (int(value & 0xff) > 1) {
          v = value - 1;
        } else {
          map.remove(it);
          newPairs[hkUlong(value) >> 8].m_a = 0;
        }
      } else {
        if (nextDel != i) delPairs[nextDel] = delPairs[i];
        nextDel++;
      }
    }
    delPairs.setSize(nextDel);
    int nextNew = 0;
    for (int i = 0; i < newPairs.getSize(); i++) {
      if (newPairs[i].m_a) newPairs[nextNew++] = newPairs[i];
    }
    newPairs.setSize(nextNew);
  }
  hkThreadMemory::getInstance().deallocateStack(p);
}

// FUNCTION: 00bdc000
void removeDuplicates(hkArray<hkpBroadPhaseHandlePair>& newPairs, hkArray<hkpBroadPhaseHandlePair>& delPairs) {
  int a = newPairs.getSize();
  int b = delPairs.getSize();
  if ((a < b ? a : b) < 32)
    removeDuplicatesSmall(delPairs, newPairs);
  else
    removeDuplicatesLarge(newPairs, delPairs);
}
