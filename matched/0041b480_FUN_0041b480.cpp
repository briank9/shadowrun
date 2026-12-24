// STATUS: MATCH
// DOES: [Menus] Called by the menu system to create the screen before a match with bots.
// NAME: CPreBotMatch::CreateInstance
// XUI class factory: *ppvObj = 0; new Big (0x260 bytes, UI heap) with the inline CreditsBase init (sister 00426d00);
// returns E_OUTOFMEMORY on a null allocation, otherwise stores m_hObj and the object and returns 0.
typedef long HRESULT;
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_uiHeap;                                 // DAT_011e18b8
struct CreditsBase {
  void Foo();
  __forceinline CreditsBase() throw() : m_hObj(0), m_8(0), m_c(0), m_10(0), m_14(0), m_18(0), m_1c(0), m_20(0), m_2c(4) {
    m_2c.d = 0; m_b24 = true; m_2c.c = false; m_b25 = false; m_4c = 0; m_b50 = false;
    int z = 0; if (z) Foo();
  }
  void* m_hObj;                                        // +0x04
  int m_8, m_c, m_10, m_14, m_18, m_1c, m_20;
  bool m_b24, m_b25;
  int m_28;
  struct S2c { int a, b; bool c; int d; S2c(int g) : a(g), b(g) {} } m_2c;
  int pad_3c[4];
  int m_4c;
  bool m_b50;
};
struct Big : CreditsBase {
  static void* operator new(unsigned int size) { return Mem_AllocWithTlsHeap(size, g_uiHeap); }
  virtual ~Big() throw() {}
  __forceinline Big() throw() {}
  struct Z { int v; Z() throw() : v(0) {} };
  Z m_54;
  char rest[0x260 - 0x58];
  static HRESULT __stdcall CreateInstance(void* hObj, void** ppvObj);
};
// FUNCTION: 0041b480 ?CreateInstance@Big@@SGJPAXPAPAX@Z
HRESULT __stdcall Big::CreateInstance(void* hObj, void** ppvObj) {
  *ppvObj = 0;
  Big* pThis = new Big;
  if (!pThis)
    return 0x8007000e;
  pThis->m_hObj = hObj;
  *ppvObj = pThis;
  return 0;
}
