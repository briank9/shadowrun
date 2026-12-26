// STATUS: MATCH
// DOES: [Physics] Destructor of the object that removes shapes from a mopp tree: frees its list.
// NAME: hkRemoveTerminalsMoppModifier_dtor
// hkMoppModifier::ctor_dtor: destructor: own vptr, release the hkArray<int> at +4 (hkThreadMemory class 0x15), then
// the base dtor's vptr store.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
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
class hkReferencedObject {
public:
  virtual ~hkReferencedObject() throw() {}
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
};
class hkMoppModifierBase {
public:
  virtual ~hkMoppModifierBase() throw() {}
};
class hkObj : public hkMoppModifierBase {
public:
  virtual ~hkObj() throw() {}
  hkArray<int> m_array;                                // +0x04
};

// FUNCTION: 00a5bb30 ??1hkObj@@UAE@XZ
void f(hkObj* o) { o->hkObj::~hkObj(); }
