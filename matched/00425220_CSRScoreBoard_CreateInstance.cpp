// STATUS: MATCH
// STATUS: MATCH
// DOES: [Menus] Called by the menu system to create the scoreboard.
// NAME: XUI::CSRScoreBoard::CreateInstance
// XUI class factory: *ppvObj = 0; new CSRScoreBoard (0xc0 bytes, game UI heap, ctor may throw -> EH frame);
// E_OUTOFMEMORY on failure; else store the object handle and hand the instance out.
typedef long HRESULT;
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_uiHeap;                                 // DAT_011e18b8

struct CSRScoreBoard {
  static void* operator new(unsigned int size) { return Mem_AllocWithTlsHeap(size, g_uiHeap); }
  static void operator delete(void* p);
  CSRScoreBoard();
  int vptr_pad;                                        // +0x00
  void* m_hObj;                                        // +0x04
  char pad_8[0xc0 - 8];
  static HRESULT __stdcall CreateInstance(void* hObj, void** ppvObj);
};

// FUNCTION: 00425220
HRESULT __stdcall CSRScoreBoard::CreateInstance(void* hObj, void** ppvObj) {
  *ppvObj = 0;
  CSRScoreBoard* pThis = new CSRScoreBoard;
  if (!pThis)
    return 0x8007000e;
  pThis->m_hObj = hObj;
  *ppvObj = pThis;
  return 0;
}