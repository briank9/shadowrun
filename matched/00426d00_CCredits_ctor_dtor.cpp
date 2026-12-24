// STATUS: MATCH
// DOES: [Menus] Called by the menu system to create the credits screen.
// NAME: CCredits::CreateInstance
// EH frame without a state store: the inline ctor holds a dead call (int z=0; if (z) Foo();) the optimizer drops after the frame is decided.
// CCredits XUI class factory: *ppvObj = 0; new CCredits (0x70 bytes, UI heap), ctor fully inline.
typedef long HRESULT;
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_uiHeap;                                 // DAT_011e18b8

struct CreditsBase {
  void Foo();
  __forceinline CreditsBase() : m_hObj(0), m_8(0), m_c(0), m_10(0), m_14(0), m_18(0), m_1c(0), m_20(0), m_2c(4) {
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

struct CCredits : CreditsBase {
  static void* operator new(unsigned int size) { return Mem_AllocWithTlsHeap(size, g_uiHeap); }
  static void operator delete(void* p);
  void Foo();
  __forceinline CCredits() {}
  virtual ~CCredits();
  struct Z { int v; Z() : v(0) {} };
  Z m_54; int m_58; Z m_5c, m_60, m_64; int m_68, m_6c;
  static HRESULT __stdcall CreateInstance(void* hObj, void** ppvObj);
};


// FUNCTION: 00426d00
HRESULT __stdcall CCredits::CreateInstance(void* hObj, void** ppvObj) {
  *ppvObj = 0;
  CCredits* pThis = new CCredits;
  if (!pThis)
    return 0x8007000e;
  pThis->m_hObj = hObj;
  *ppvObj = pThis;
  return 0;
}
