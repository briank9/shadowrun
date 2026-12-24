// STATUS: MATCH
// DOES: [Input] Destroys a link between a stick direction and an action and, when asked, frees the memory.
// NAME: DirectX::JoystickAxisBinding::DeletingDestructor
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

// FUNCTION: 0076d480 ??_GDeviceBinding@@UAEPAXI@Z
DeviceBinding* f() { return new (0) DeviceBinding; }
