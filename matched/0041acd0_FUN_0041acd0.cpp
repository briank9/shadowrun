// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// STATUS: MATCH
// DOES: [Menus] Called by the menu system to create the training menu ("Start Here").
// NAME: CStartHere::CreateInstance
// FUNCTION: 0041acd0
typedef long HRESULT;
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_uiHeap;

struct CreditsBase {
  __forceinline CreditsBase() : m_hObj(0), m_8(0), m_c(0), m_10(0), m_14(0), m_18(0), m_1c(0), m_20(0), m_2c(4) {
    m_2c.d = 0; m_2c.c = false; m_4c = 0; m_b50 = false; m_b24 = true;
  }
  virtual ~CreditsBase();
  void* m_hObj;
  int m_8, m_c, m_10, m_14, m_18, m_1c, m_20;
  bool m_b24, m_b25;
  int m_28;
  struct S2c { int a, b; bool c; int d; S2c(int g) : a(g), b(g) {} } m_2c;
  int pad_3c[4];
  int m_4c;
  bool m_b50;
};

struct MidBase_0041acd0 : CreditsBase {
  struct S54 { int a, b, c; S54() : c(0) { a = 0; b = 0; } };
  __forceinline MidBase_0041acd0() {}
};

struct Derived_0041acd0 : MidBase_0041acd0 {
  static void* operator new(unsigned int size) { return Mem_AllocWithTlsHeap(size, g_uiHeap); }
  static void operator delete(void* p);
  struct Z { int v; Z() : v(0) {} };
  __forceinline Derived_0041acd0() {}
  virtual ~Derived_0041acd0();
  struct Q { int a, b, c, d; Q() : a(0), b(0), c(0), d(0) {} } m_54;
  char pad_64[0x74 - 0x64];
  static HRESULT __stdcall CreateInstance(void* hObj, void** ppvObj);
};

HRESULT __stdcall Derived_0041acd0::CreateInstance(void* hObj, void** ppvObj) {
  *ppvObj = 0;
  Derived_0041acd0* pThis = new Derived_0041acd0;
  if (!pThis) return 0x8007000e;
  pThis->m_b25 = false;
  pThis->m_hObj = hObj;
  *ppvObj = pThis;
  return 0;
}
