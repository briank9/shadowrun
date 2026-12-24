// STATUS: MATCH
// DOES: [Menus] Called by the menu system to create the message box.
// NAME: XUIMessageBox::CreateInstance
// FUNCTION: 0x0041f8b0
typedef long HRESULT;
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_uiHeap;

struct CreditsBase {
  __forceinline CreditsBase() : m_hObj(0), m_8(0), m_c(0), m_10(0), m_14(0), m_18(0), m_1c(0), m_20(0), m_2c(4) {
    m_2c.d = 0; m_2c.c = false; m_b25 = false; m_4c = 0; m_b50 = false; m_b24 = true;
  }
  void* m_hObj;
  int m_8, m_c, m_10, m_14, m_18, m_1c, m_20;
  bool m_b24, m_b25;
  int m_28;
  struct S2c { int a, b; bool c; int d; S2c(int g) : a(g), b(g) {} } m_2c;
  int pad_3c[4];
  int m_4c;
  bool m_b50;
};

struct Derived_0041f8b0 : CreditsBase {
  static void* operator new(unsigned int size) { return Mem_AllocWithTlsHeap(size, g_uiHeap); }
  static void operator delete(void* p);
  struct Z { int v; Z() : v(0) {} };
  __forceinline Derived_0041f8b0() {}
  virtual ~Derived_0041f8b0();
  int m_54;
  Z m_58, m_5c, m_60;
  int pad_64[5];
  Z m_78;
  char pad_7c[0x8c - 0x7c];
  static HRESULT __stdcall CreateInstance(void* hObj, void** ppvObj);
};

HRESULT __stdcall Derived_0041f8b0::CreateInstance(void* hObj, void** ppvObj) {
  *ppvObj = 0;
  Derived_0041f8b0* pThis = new Derived_0041f8b0;
  if (!pThis) return 0x8007000e;
  pThis->m_hObj = hObj;
  *ppvObj = pThis;
  return 0;
}
