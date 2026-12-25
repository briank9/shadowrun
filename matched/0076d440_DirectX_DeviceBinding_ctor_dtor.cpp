// STATUS: MATCH
// DOES: [Core] Destructor: sets the vtable and lets go of the shared data at offset 4, which is freed after its last user.
// DirectX::DeviceBinding::ctor_dtor: destructor: own vptr, release the ref-counted name at +4.
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct RefStr {
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
  static void* operator new(unsigned int, void* p) { return p; }
  static void operator delete(void*, void*) {}
  RefStr() {}
  char* m_p;
  ~RefStr() {
    if (m_p && InterlockedDecrement((long*)m_p - 1) == 0)
      Mem_FreeOrRelease(m_p - 4, g_heap);
  }
};
struct DeviceBinding {
  virtual ~DeviceBinding();
  RefStr m_name;                                       // +0x04
};

// FUNCTION: 0076d440
DeviceBinding::~DeviceBinding() {}
