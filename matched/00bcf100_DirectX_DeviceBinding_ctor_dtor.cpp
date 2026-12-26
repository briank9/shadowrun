// STATUS: MATCH
// DOES: [Core] Destructor of a button binding; removes it from the list of the input object.
// NAME: DirectX_DeviceSwitchBinding_dtor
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
  virtual ~DeviceBinding() {}
  RefStr m_name;                                       // +0x04
};

struct DeviceSwitchBinding : DeviceBinding {
    virtual ~DeviceSwitchBinding();
};
struct Registry { void Remove(DeviceSwitchBinding *); };
extern Registry *registry;

// FUNCTION: 00bcf100
DeviceSwitchBinding::~DeviceSwitchBinding() {
    registry->Remove(this);
}
