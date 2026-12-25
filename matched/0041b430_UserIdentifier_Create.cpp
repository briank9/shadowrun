// STATUS: MATCH
// DOES: [Menus] Creates the menu screen VoteKickScene for a control handle and hands it out; returns 0, or the out of memory error code.
// XUI class factory (no-EH form, template 0041a150): *ppvObj = 0; new T (0x168 bytes, game heap, nothrow ctor).
typedef long HRESULT;
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_uiHeap;
struct C_0041b430 {
  static void* operator new(unsigned int size) { return Mem_AllocWithTlsHeap(size, g_uiHeap); }
  static void operator delete(void* p);
  C_0041b430() throw();
  char pad_a[0x4];
  void* m_hObj;
  char pad_b[0x160];
  static HRESULT __stdcall CreateInstance(void* hObj, void** ppvObj);
};
// FUNCTION: 0041b430
HRESULT __stdcall C_0041b430::CreateInstance(void* hObj, void** ppvObj) {
  *ppvObj = 0;
  C_0041b430* pThis = new C_0041b430;
  if (!pThis)
    return 0x8007000e;
  pThis->m_hObj = hObj;
  *ppvObj = pThis;
  return 0;
}
