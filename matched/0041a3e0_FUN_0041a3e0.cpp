// STATUS: MATCH
// DOES: [Menus] Called by the menu system to create the screen shown while a log is sent.
// NAME: CSRUploadingLog::CreateInstance
// FUN_0041a3e0 (0041a3e0)
typedef long HRESULT;
extern "C" void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_uiHeap;
struct Base {
  void* m_hObj;
  int m_8, m_c, m_10, m_14, m_18, m_1c, m_20;
  bool m_b24, m_b25;
  int m_28;
  struct S2c { int a, b; bool c; int d; S2c(int g) : a(g), b(g) {} } m_2c;
  int pad_3c[4];
  int m_4c;
  bool m_b50;
  __forceinline Base() : m_hObj(0), m_8(0), m_c(0), m_10(0), m_14(0), m_18(0), m_1c(0), m_20(0), m_2c(4) {
    m_2c.d = 0; m_2c.c = false; m_b25 = false; m_4c = 0; m_b50 = false;
  }
};
struct Obj : Base {
  static void* operator new(unsigned int size) { return Mem_AllocWithTlsHeap(size, g_uiHeap); }
  static void operator delete(void* p);
  __forceinline Obj() {}
  virtual ~Obj();
  int m_54;
  static HRESULT __stdcall CreateInstance(void* hObj, void** ppvObj);
};
// FUNCTION: 0041a3e0 ?CreateInstance@Obj@@SGJPAXPAPAX@Z
HRESULT __stdcall Obj::CreateInstance(void* hObj, void** ppvObj) {
  *ppvObj = 0;
  Obj* pThis = new Obj;
  if (!pThis) return 0x8007000e;
  pThis->m_54 = 0;
  pThis->m_b24 = false;
  pThis->m_hObj = hObj;
  *ppvObj = pThis;
  return 0;
}
