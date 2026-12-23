// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Data] Finds the chain of update steps that converts a Havok data file from one version to another, by searching the known updaters backwards from the wanted version.
// NAME: hkVersionRegistry::getVersionPath
// Havok hkVersionRegistry::getVersionPath (breadth-first search over updaters)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
  void deallocateChunk(void* p, int nbytes, int cls);  // 0xa49ce0
};
template <typename T> __forceinline void hkDeallocateChunk(T* const& p, int n, int cls) {
  hkThreadMemory& mem = hkThreadMemory::getInstance();
  mem.deallocateChunk(p, n * sizeof(T), cls);
}
void hkArrayUtil_reserve(void* arr, int n, int elemSize);   // 0xa4dbe0
void hkArrayUtil_reserveMore(void* arr, int elemSize);      // 0xa4dc60
int hkString_strCmp(const char* a, const char* b);         // 0xa4de70

template <typename T> struct hkArray {
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
  int getSize() const { return m_size; }
  int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
  hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
  __forceinline hkArray(int n, const T& fill) : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) { setSize(n, fill); }
  __forceinline void reserve(int n) {
    int cap = getCapacity();
    if (cap < n) {
      int cap2 = 2 * cap;
      int newSize = (n < cap2) ? cap2 : n;
      hkArrayUtil_reserve(this, newSize, sizeof(T));
    }
  }
  __forceinline void setSize(int n, const T& fill) {
    if (n > getSize()) {
      int oldSize = m_size;
      reserve(n);
      for (int i = oldSize; i < n; i++) m_data[i] = fill;
    }
    m_size = n;
  }
  __forceinline ~hkArray() {
    if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0)
      hkDeallocateChunk<T>(m_data, getCapacity(), 0x15);
  }
  T& operator[](int i) { return m_data[i]; }
  const T& operator[](int i) const { return m_data[i]; }
  __forceinline void pushBack(const T& e) {
    if (m_size == getCapacity()) hkArrayUtil_reserveMore(this, sizeof(T));
    m_data[m_size] = e;
    m_size++;
  }
  __forceinline void removeAt(int index) {
    m_data[index] = m_data[--m_size];
  }
  __forceinline void swap(hkArray<T>& a) {
    T* d = m_data; m_data = a.m_data; a.m_data = d;
    int s = m_size; m_size = a.m_size; a.m_size = s;
    int c = m_capacityAndFlags; m_capacityAndFlags = a.m_capacityAndFlags; a.m_capacityAndFlags = c;
  }
};

enum hkResult { HK_SUCCESS = 0, HK_FAILURE = 1 };

__forceinline bool sameStr(const char* a, const char* b) { return hkString_strCmp(a, b) == 0; }
struct hkVersionRegistry {
  struct Updater { const char* fromVersion; const char* toVersion; };
  int pad_0[2];
  hkArray<const Updater*> m_updaters;   // +0x8
  hkResult getVersionPath(const char* fromVersion, const char* toVersion, hkArray<const Updater*>& pathOut) const;
};

// FUNCTION: 00b4ef60
hkResult hkVersionRegistry::getVersionPath(const char* fromVersion, const char* toVersion, hkArray<const Updater*>& pathOut) const
{
  if (sameStr(fromVersion, toVersion)) {
    return HK_SUCCESS;
  }
  hkArray<int> parent(m_updaters.getSize(), -1);
  hkArray<int> remaining;
  hkArray<int> frontier;
  for (int i = 0; i < m_updaters.getSize(); ++i) {
    if (sameStr(toVersion, m_updaters[i]->toVersion)) {
      if (sameStr(fromVersion, m_updaters[i]->fromVersion)) {
        pathOut.pushBack(m_updaters[i]);
        return HK_SUCCESS;
      }
      frontier.pushBack(i);
    } else {
      remaining.pushBack(i);
    }
  }
  while (frontier.getSize() != 0) {
    hkArray<int> newFrontier;
    for (int r = remaining.getSize() - 1; r >= 0; --r) {
      int ri = remaining[r];
      for (int f = 0; f < frontier.getSize(); ++f) {
        int fi = frontier[f];
        if (sameStr(m_updaters[ri]->toVersion, m_updaters[fi]->fromVersion)) {
          parent[ri] = fi;
          if (sameStr(m_updaters[ri]->fromVersion, fromVersion)) {
            for (int c = ri; c != -1; c = parent[c]) pathOut.pushBack(m_updaters[c]);
            return HK_SUCCESS;
          }
          newFrontier.pushBack(ri);
          remaining.removeAt(r);
        }
      }
    }
    frontier.swap(newFrontier);
  }
  return HK_FAILURE;
}
