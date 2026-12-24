// STATUS: MATCH twin of 004240a0
// DOES: [Menus] Called by the menu system to create picture story 5.
// NAME: Vignette5::CreateInstance
// Vignette5 XUI class factory: *ppvObj = 0; new Vignette5 (0xb8 bytes, UI heap); the base scene ctor is out of
// line (may throw -> EH frame), Vignette5's own ctor is inline (vptr + m_b24 = true).
typedef long HRESULT;
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_uiHeap;                                 // DAT_011e18b8

struct VignetteBase {
  VignetteBase();
  virtual ~VignetteBase();
  void* m_hObj;                                        // +0x04
  int pad_8[7];
  bool m_b24;                                          // +0x24
  char pad_25[0xb8 - 0x25];
};

struct Vignette5 : VignetteBase {
  static void* operator new(unsigned int size) { return Mem_AllocWithTlsHeap(size, g_uiHeap); }
  static void operator delete(void* p);
  Vignette5() { m_b24 = true; }
  virtual ~Vignette5();
  static HRESULT __stdcall CreateInstance(void* hObj, void** ppvObj);
};

// FUNCTION: 00424320
HRESULT __stdcall Vignette5::CreateInstance(void* hObj, void** ppvObj) {
  *ppvObj = 0;
  Vignette5* pThis = new Vignette5;
  if (!pThis)
    return 0x8007000e;
  pThis->m_hObj = hObj;
  *ppvObj = pThis;
  return 0;
}
