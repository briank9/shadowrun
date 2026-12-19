// FLAGS: /O2 /Gy /GS-
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory {
  void deallocateChunk(void* p, int nbytes, int cl);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
template <typename T>
struct hkArray {
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  ~hkArray() {
    if ((m_capacityAndFlags & 0x80000000) == 0) {
      int n = m_capacityAndFlags & 0x3fffffff;
      hkThreadMemory::getInstance().deallocateChunk(m_data, n * (int)sizeof(T), 0x15);
    }
  }
};
struct Elem48 { char d[48]; };
struct Elem12 { char d[12]; };
struct hkBaseObject {
  virtual ~hkBaseObject() {}
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
};
struct hkDerived : hkBaseObject {
  hkArray<Elem48> m_a;
  hkArray<Elem12> m_b;
  virtual ~hkDerived();
};
// FUNCTION: 00b6e100 ??1hkDerived@@UAE@XZ
hkDerived::~hkDerived() {}
