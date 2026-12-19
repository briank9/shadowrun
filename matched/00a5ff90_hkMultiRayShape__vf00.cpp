// FLAGS: /O2 /Gy /GS-
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory {
  void deallocateChunk(void* p, int nbytes, int cl);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
struct Elem { char d[32]; };
template <typename T>
struct hkArray {
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  ~hkArray() {
    if ((m_capacityAndFlags & 0x80000000) == 0) {
      hkThreadMemory::getInstance().deallocateChunk(m_data, (m_capacityAndFlags & 0x3fffffff) * (int)sizeof(T), 0x15);
    }
  }
};
struct hkBaseObject {
  virtual ~hkBaseObject() {}
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
  void operator delete(void* p) {
    hkThreadMemory::getInstance().deallocateChunk(p, ((hkBaseObject*)p)->m_memSizeAndFlags, 0x25);
  }
};
struct hkShape : hkBaseObject {
  char pad[0x0c - 4];
  hkArray<Elem> m_elems;
  virtual ~hkShape();
};
// FUNCTION: 00a5ff90 ??_GhkShape@@UAEPAXI@Z
hkShape::~hkShape() {}
