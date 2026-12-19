// FLAGS: /O2 /Gy /GS-
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory {
  void deallocateChunk(void* p, int nbytes, int cl);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
struct Member {
  char pad[0xc];
  ~Member();
};
struct hkArrayInt {
  int* m_data;
  int m_size;
  int m_capacityAndFlags;
  ~hkArrayInt() {
    if ((m_capacityAndFlags & 0x80000000) == 0) {
      hkThreadMemory::getInstance().deallocateChunk(m_data, (m_capacityAndFlags & 0x3fffffff) * 4, 0x15);
    }
  }
};
struct hkBaseObject {
  virtual ~hkBaseObject() {}
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
  void operator delete(void* p) {
    hkThreadMemory::getInstance().deallocateChunk(p, ((hkBaseObject*)p)->m_memSizeAndFlags, 0x16);
  }
};
struct hkDefaultError : hkBaseObject {
  Member m_mem;
  hkArrayInt m_arr;
  virtual ~hkDefaultError();
};
// FUNCTION: 00a4c1e0 ??_GhkDefaultError@@UAEPAXI@Z
hkDefaultError::~hkDefaultError() {}
