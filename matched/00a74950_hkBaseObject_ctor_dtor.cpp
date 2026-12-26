// STATUS: MATCH
// DOES: [Physics] Destructor of the shape tree agent with a stream of small agents: frees its list of memory blocks.
// NAME: hkBvTreeStreamAgent_dtor_00a74950
// hkBaseObject::ctor_dtor (00a74950): twin of 00a5bb30 with hkArray<int> at +0x30
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory {
  void deallocateChunk(void* p, int nbytes, int cls);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
template <typename T> struct hkArray {
  enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  ~hkArray() {
    if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0) {
      int n = m_capacityAndFlags & CAPACITY_MASK;
      hkThreadMemory& mem = hkThreadMemory::getInstance();
      mem.deallocateChunk(m_data, n * sizeof(T), 0x15);
    }
  }
};
class hkMoppModifierBase {
public:
  virtual ~hkMoppModifierBase() throw() {}
};
class hkObj : public hkMoppModifierBase {
public:
  virtual ~hkObj() throw() {}
  int pad[11];
  hkArray<int> m_array;
};
// FUNCTION: 00a74950 ??1hkObj@@UAE@XZ
void f(hkObj* o) { o->hkObj::~hkObj(); }
