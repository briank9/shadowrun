// STATUS: MATCH
// STATUS: MATCH
// DOES: [Menus] Called by the menu system to create the settings screen for mouse and keyboard.
// NAME: CSettings_Control_PC::CreateInstance
// XUI class factory: *ppvObj = 0; new CSettings_Control_PC (0x20c bytes, game UI heap, ctor may throw -> EH frame);
// E_OUTOFMEMORY on failure; else store the object handle and hand the instance out.
typedef long HRESULT;
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_uiHeap;                                 // DAT_011e18b8

struct CSettings_Control_PC {
  static void* operator new(unsigned int size) { return Mem_AllocWithTlsHeap(size, g_uiHeap); }
  static void operator delete(void* p);
  CSettings_Control_PC();
  int vptr_pad;                                        // +0x00
  void* m_hObj;                                        // +0x04
  char pad_8[0x20c - 8];
  static HRESULT __stdcall CreateInstance(void* hObj, void** ppvObj);
};

// FUNCTION: 00426dc0
HRESULT __stdcall CSettings_Control_PC::CreateInstance(void* hObj, void** ppvObj) {
  *ppvObj = 0;
  CSettings_Control_PC* pThis = new CSettings_Control_PC;
  if (!pThis)
    return 0x8007000e;
  pThis->m_hObj = hObj;
  *ppvObj = pThis;
  return 0;
}