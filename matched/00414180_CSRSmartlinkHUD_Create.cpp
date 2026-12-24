// STATUS: MATCH
// DOES: [HUD] Called by the menu system to create the smartlink display.
// NAME: CSRSmartlinkHUD::CreateInstance
// CSRSmartlinkHUD_Create: XUI class factory: *ppvObj = 0; new CSRSmartlinkHUD (0xb0 bytes, game heap, ctor may
// throw -> EH frame);
// E_OUTOFMEMORY on failure; else store the object handle and hand the instance out.
typedef long HRESULT;
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_uiHeap;                                 // DAT_011e18b8

struct CSRSmartlinkHUD {
  static void* operator new(unsigned int size) { return Mem_AllocWithTlsHeap(size, g_uiHeap); }
  static void operator delete(void* p);
  CSRSmartlinkHUD();
  int vptr_pad;                                        // +0x00
  void* m_hObj;                                        // +0x04
  char pad_8[0xa8];
  static HRESULT __stdcall CreateInstance(void* hObj, void** ppvObj);
};

// FUNCTION: 00414180
HRESULT __stdcall CSRSmartlinkHUD::CreateInstance(void* hObj, void** ppvObj) {
  *ppvObj = 0;
  CSRSmartlinkHUD* pThis = new CSRSmartlinkHUD;
  if (!pThis)
    return 0x8007000e;
  pThis->m_hObj = hObj;
  *ppvObj = pThis;
  return 0;
}
