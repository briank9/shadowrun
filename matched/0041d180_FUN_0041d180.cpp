// STATUS: MATCH
// DOES: [Menus] Creates a menu object (0x4b0 bytes) for a control handle and hands it out; returns 0, or the out of memory error code.
typedef long HRESULT;
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_uiHeap;
struct B0041d180 { B0041d180() throw(); virtual ~B0041d180() throw(); };
struct D0041d180 : B0041d180 {
  static void* operator new(unsigned int size) { return Mem_AllocWithTlsHeap(size, g_uiHeap); }
  static void operator delete(void* p);
  virtual ~D0041d180() throw() {}
  void* m_hObj;
  char pad_b[0x4a8];
  static HRESULT __stdcall CreateInstance(void* hObj, void** ppvObj);
};
// FUNCTION: 0041d180
HRESULT __stdcall D0041d180::CreateInstance(void* hObj, void** ppvObj) {
  *ppvObj = 0;
  D0041d180* pThis = new D0041d180;
  if (!pThis)
    return 0x8007000e;
  pThis->m_hObj = hObj;
  *ppvObj = pThis;
  return 0;
}
