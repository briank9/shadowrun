// STATUS: MATCH
// DOES: [Menus] Called by the menu system to create the logo screen.
// NAME: CSRLogo::CreateInstance
// CSRLogo_Create: XUI class factory: *ppvObj = 0; new CSRLogo (0x78 bytes, game heap, nothrow ctor);
// E_OUTOFMEMORY on failure; else store the object handle and hand the instance out.
typedef long HRESULT;
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_uiHeap;                                 // DAT_011e18b8

struct CSRLogo {
  static void* operator new(unsigned int size) { return Mem_AllocWithTlsHeap(size, g_uiHeap); }
  static void operator delete(void* p);
  CSRLogo() throw();
  int vptr_pad;                                        // +0x00
  void* m_hObj;                                        // +0x04
  char pad_8[0x70];
  static HRESULT __stdcall CreateInstance(void* hObj, void** ppvObj);
};

// FUNCTION: 0041a150
HRESULT __stdcall CSRLogo::CreateInstance(void* hObj, void** ppvObj) {
  *ppvObj = 0;
  CSRLogo* pThis = new CSRLogo;
  if (!pThis)
    return 0x8007000e;
  pThis->m_hObj = hObj;
  *ppvObj = pThis;
  return 0;
}
