// STATUS: MATCH
// DOES: [Core] Destroys a binding of a mouse axis and, when wanted, frees it.
// NAME: DirectX_MouseAxisBinding_Delete
// DirectX::DeviceBinding::vf00: scalar deleting destructor: own vptr, release the ref-counted name at +4,
// game-heap delete.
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
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
  static void* operator new(unsigned int, void* p) { return p; }
  static void operator delete(void*, void*) {}
  DeviceBinding() {}
  virtual ~DeviceBinding() {}
  RefStr m_name;                                       // +0x04
};

// FUNCTION: 00bcf2e0 ??_GDeviceBinding@@UAEPAXI@Z
DeviceBinding* f() { return new (0) DeviceBinding; }
