// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Physics] Makes a copy of a box phantom with its listeners and properties.
// NAME: hkAabbPhantom_clone
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754

struct hkThreadMemory {
  void* allocateChunk(int nbytes, int cls);
  void deallocateChunk(void* p, int nbytes, int cls);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
template <typename T> inline void hkArrayCopy(T* dst, const T* src, int n) {
  for (int i = 0; i < n; ++i) dst[i] = src[i];
}
template <typename T> struct hkArray {
  enum { CAPACITY_MASK = 0x3fffffff, LOCKED_FLAG = 0x40000000, DONT_DEALLOCATE_FLAG = 0x80000000 };
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
  __forceinline hkArray& operator=(const hkArray& a) {
    int cap = getCapacity();
    if (cap < a.m_size) {
      if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0) {
        hkThreadMemory& mem = hkThreadMemory::getInstance();
        mem.deallocateChunk(m_data, cap * sizeof(T), 0x15);
      }
      hkThreadMemory& mem2 = hkThreadMemory::getInstance();
      m_data = (T*)mem2.allocateChunk(a.m_size * sizeof(T), 0x15);
      m_capacityAndFlags = a.m_size | (m_capacityAndFlags & LOCKED_FLAG);
    }
    m_size = a.m_size;
    hkArrayCopy(m_data, a.m_data, m_size);
    return *this;
  }
};

struct hkAabb { float m_min[4]; float m_max[4]; };
struct Listener;

class hkpAabbPhantom {
public:
  void* operator new(unsigned int nbytes) {
    hkpAabbPhantom* b = (hkpAabbPhantom*)hkThreadMemory::getInstance().allocateChunk(nbytes, 0x2f);
    b->m_memSizeAndFlags = (unsigned short)nbytes;
    return b;
  }
  void operator delete(void* p);
  hkpAabbPhantom(const hkAabb& aabb, unsigned int filterInfo);
  unsigned int getFilterInfo() const { return m_filterInfo; }
  void copyProperties(const hkpAabbPhantom* from);
  virtual hkpAabbPhantom* clone() const;

  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
  char pad_8[0x2c - 0x8];
  unsigned int m_filterInfo;      // 0x2c
  char pad_30[0x58 - 0x30];
  hkArray<Listener*> m_overlapListeners;  // 0x58
  hkArray<Listener*> m_phantomListeners;  // 0x64
  hkAabb m_aabb;                  // 0x70
  char pad_90[0xa0 - 0x90];
};

// FUNCTION: 00ac13c0
hkpAabbPhantom* hkpAabbPhantom::clone() const
{
  const hkpAabbPhantom* self = this;
  hkpAabbPhantom* p = new hkpAabbPhantom(self->m_aabb, self->getFilterInfo());
  p->m_overlapListeners = m_overlapListeners;
  p->m_phantomListeners = m_phantomListeners;
  p->copyProperties(this);
  return p;
}
