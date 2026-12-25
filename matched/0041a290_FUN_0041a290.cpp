// STATUS: MATCH
// DOES: [Menus] Creates the menu screen CPublicLobby for a control handle and hands it out; returns 0, or the out of memory error code.
typedef long HRESULT;
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_uiHeap;
struct B0041a290 { B0041a290() throw(); virtual ~B0041a290() throw(); };
struct D0041a290 : B0041a290 {
  static void* operator new(unsigned int size) { return Mem_AllocWithTlsHeap(size, g_uiHeap); }
  static void operator delete(void* p);
  virtual ~D0041a290() throw() {}
  void* m_hObj;
  char pad_b[0x35198];
  static HRESULT __stdcall CreateInstance(void* hObj, void** ppvObj);
};
// FUNCTION: 0041a290
HRESULT __stdcall D0041a290::CreateInstance(void* hObj, void** ppvObj) {
  *ppvObj = 0;
  D0041a290* pThis = new D0041a290;
  if (!pThis)
    return 0x8007000e;
  pThis->m_hObj = hObj;
  *ppvObj = pThis;
  return 0;
}
