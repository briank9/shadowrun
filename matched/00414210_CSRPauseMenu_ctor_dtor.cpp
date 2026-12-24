// STATUS: MATCH
// DOES: [Menus] Called by the menu system to create the pause menu.
// NAME: CSRPauseMenu::CreateInstance
typedef long HRESULT;
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_uiHeap;                                 // DAT_011e18b8

struct XuiBase {
  XuiBase();
  virtual void v0();
  void* m_hObj;                                        // +0x04
  char pad_8[0x50];
};

struct CSRPauseMenu : XuiBase {
  static void* operator new(unsigned int size) { return Mem_AllocWithTlsHeap(size, g_uiHeap); }
  static void operator delete(void* p);
  CSRPauseMenu() {
    a[0] = 0; a[1] = 0; a[2] = 0; a[3] = 0; a[4] = 0;
    a[5] = 0; a[6] = 0; a[7] = 0; a[8] = 0; a[9] = 0;
  }
  virtual void v0();
  int a[10];                                           // +0x58
  int f80;
  static HRESULT __stdcall CreateInstance(void* hObj, void** ppvObj);
};

// FUNCTION: 00414210
HRESULT __stdcall CSRPauseMenu::CreateInstance(void* hObj, void** ppvObj) {
  *ppvObj = 0;
  CSRPauseMenu* pThis = new CSRPauseMenu;
  if (!pThis)
    return 0x8007000e;
  pThis->m_hObj = hObj;
  *ppvObj = pThis;
  return 0;
}
