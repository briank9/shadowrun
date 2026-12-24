// STATUS: MATCH
// STATUS: MATCH
// DOES: [Menus] Called by the menu system to create the statistics screen.
// NAME: CStats::CreateInstance
// XUI class factory: *ppvObj = 0; new CStats (0x15e8 bytes, game UI heap, ctor may throw -> EH frame);
// E_OUTOFMEMORY on failure; else store the object handle and hand the instance out.
typedef long HRESULT;
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_uiHeap;                                 // DAT_011e18b8

struct CStats {
  static void* operator new(unsigned int size) { return Mem_AllocWithTlsHeap(size, g_uiHeap); }
  static void operator delete(void* p);
  CStats();
  int vptr_pad;                                        // +0x00
  void* m_hObj;                                        // +0x04
  char pad_8[0x15e8 - 8];
  static HRESULT __stdcall CreateInstance(void* hObj, void** ppvObj);
};

// FUNCTION: 00425520
HRESULT __stdcall CStats::CreateInstance(void* hObj, void** ppvObj) {
  *ppvObj = 0;
  CStats* pThis = new CStats;
  if (!pThis)
    return 0x8007000e;
  pThis->m_hObj = hObj;
  *ppvObj = pThis;
  return 0;
}