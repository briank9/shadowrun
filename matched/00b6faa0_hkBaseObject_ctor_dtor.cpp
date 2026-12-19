// STATUS: PARTIAL
// hkBaseObject::ctor_dtor (00b6faa0)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory {
  void deallocateChunk(void* p, int size, int tag);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
struct hkArray1 {
  void* m_data;
  int m_size;
  int m_capacityAndFlags;
  ~hkArray1() {
    if ((m_capacityAndFlags & 0x80000000) == 0) {
      hkThreadMemory::getInstance().deallocateChunk(m_data, m_capacityAndFlags & 0x3fffffff, 0x15);
    }
  }
};
struct Elem40 {
  char pad[40];
};
struct hkArray40 {
  Elem40* m_data;
  int m_size;
  int m_capacityAndFlags;
  ~hkArray40() {
    if ((m_capacityAndFlags & 0x80000000) == 0) {
      hkThreadMemory::getInstance().deallocateChunk(m_data, (m_capacityAndFlags & 0x3fffffff) * (int)sizeof(Elem40), 0x15);
    }
  }
};
class hkBaseObject {
public:
  virtual ~hkBaseObject() throw() {}
};
class hkObj : public hkBaseObject {
public:
  char pad[0x84];
  hkArray40 m_88;
  hkArray1 m_94;
  virtual ~hkObj() throw() {}
};
// FUNCTION: 00b6faa0 ??1hkObj@@UAE@XZ
void destroy(hkObj* o) { o->hkObj::~hkObj(); }
