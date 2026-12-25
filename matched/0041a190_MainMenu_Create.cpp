// STATUS: MATCH
// DOES: [Menus] Creates an object of a menu screen: gets 124 bytes, runs the constructor, stores the handle and gives the object out; returns an out-of-memory error if that fails.
// XUI class factory (no-EH form, template 0041a150): *ppvObj = 0; new T (0x7c bytes, game heap, nothrow ctor).
typedef long HRESULT;
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_uiHeap;
struct C_0041a190 {
  static void* operator new(unsigned int size) { return Mem_AllocWithTlsHeap(size, g_uiHeap); }
  static void operator delete(void* p);
  C_0041a190() throw();
  char pad_a[0x4];
  void* m_hObj;
  char pad_b[0x74];
  static HRESULT __stdcall CreateInstance(void* hObj, void** ppvObj);
};
// FUNCTION: 0041a190
HRESULT __stdcall C_0041a190::CreateInstance(void* hObj, void** ppvObj) {
  *ppvObj = 0;
  C_0041a190* pThis = new C_0041a190;
  if (!pThis)
    return 0x8007000e;
  pThis->m_hObj = hObj;
  *ppvObj = pThis;
  return 0;
}
