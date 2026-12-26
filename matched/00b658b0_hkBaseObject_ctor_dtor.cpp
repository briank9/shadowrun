// STATUS: MATCH
// DOES: [Physics] Destructor of hkCharacterContext: sets the vtable 00fed0d4, gives up the reference to the object at +0x08 and sets the vtable back to 00f2011c (hkBaseObject).
// NAME: hkCharacterContext_dtor
// hkBaseObject::ctor_dtor (00a50d90): destructor of an hkReferencedObject subclass holding a reference at +8:
// own vptr, removeReference() on it, then the base dtor's vptr store.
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
  void removeReference() {
    if (m_memSizeAndFlags != 0) {
      --m_referenceCount;
      if (m_referenceCount == 0) delete this;
    }
  }
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
};
class hkObj : public hkReferencedObject {
public:
  virtual ~hkObj() throw() { m_ref->removeReference(); }
  hkReferencedObject* m_ref;                           // +0x08
};

// FUNCTION: 00b658b0 ??1hkObj@@UAE@XZ
void f(hkObj* o) { o->hkObj::~hkObj(); }
