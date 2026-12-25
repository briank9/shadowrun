// STATUS: MATCH
// NAME: CBotTraining::CreateInstance
// DOES: [Menus] Creates the screen of the training with bots for a menu object; used by the menu library.
// XUI class factory (no-EH form, template 0041a150): *ppvObj = 0; new T (0x68 bytes, game heap, nothrow ctor).
typedef long HRESULT;
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_uiHeap;
struct C_0041b500 {
  static void* operator new(unsigned int size) { return Mem_AllocWithTlsHeap(size, g_uiHeap); }
  static void operator delete(void* p);
  C_0041b500() throw();
  char pad_a[0x4];
  void* m_hObj;
  char pad_b[0x60];
  static HRESULT __stdcall CreateInstance(void* hObj, void** ppvObj);
};
// FUNCTION: 0041b500
HRESULT __stdcall C_0041b500::CreateInstance(void* hObj, void** ppvObj) {
  *ppvObj = 0;
  C_0041b500* pThis = new C_0041b500;
  if (!pThis)
    return 0x8007000e;
  pThis->m_hObj = hObj;
  *ppvObj = pThis;
  return 0;
}
