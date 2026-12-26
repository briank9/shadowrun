// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Physics] Releases all single objects of the physics engine that were created at the start, in the reverse order.
// NAME: hkSingletons_Quit
// hkSingletonInitNode-style destroy-all: collect list nodes into an hkInplaceArray<Node*,128>, release in reverse.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {
  void deallocateChunk(void* p, int nbytes, int cls);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
struct hkArrayUtil { static void _reserveMore(void* array, int elemSize); };

template <typename T> struct hkArray {
  enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  int getSize() const { return m_size; }
  int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
  void pushBack(const T& t) {
    if (m_size == getCapacity()) hkArrayUtil::_reserveMore(this, sizeof(T));
    m_data[m_size++] = t;
  }
  T& operator[](int i) { return m_data[i]; }
  ~hkArray() {
    if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0) {
      int n = m_capacityAndFlags & CAPACITY_MASK;
      hkThreadMemory& mem = hkThreadMemory::getInstance();
      mem.deallocateChunk(m_data, n * sizeof(T), 0x15);
    }
  }
};
template <typename T, int N> struct hkInplaceArray : hkArray<T> {
  T m_storage[N];
  hkInplaceArray() {
    this->m_data = m_storage;
    this->m_size = 0;
    this->m_capacityAndFlags = N | hkArray<T>::DONT_DEALLOCATE_FLAG;
  }
};

struct hkReferencedObject {
  virtual ~hkReferencedObject();
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
  void removeReference() {
    if (m_memSizeAndFlags != 0 && --m_referenceCount == 0) delete this;
  }
};

struct hkSingletonInitNode {
  const char* m_name;
  hkSingletonInitNode* m_next;
  hkReferencedObject** m_value;
};
extern hkSingletonInitNode* g_singletonList;   // DAT_0195b918

// FUNCTION: 00a4b260
void Obj_ReleaseListRefs() {
  hkInplaceArray<hkSingletonInitNode*, 128> nodes;
  for (hkSingletonInitNode* n = g_singletonList; n != 0; n = n->m_next) nodes.pushBack(n);
  for (int i = nodes.getSize() - 1; i >= 0; --i) {
    (*nodes[i]->m_value)->removeReference();
    *nodes[i]->m_value = 0;
  }
}
