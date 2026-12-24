// STATUS: MATCH
// DOES: [Menus] Called by the menu system to remove the advanced setup page of a private match.
// NAME: CPrivateMatch_Setup_Advanced::DestroyInstance
extern void* g_uiHeap;                                 // 0x011e18b8
extern int g_flag3380;                                 // 0x011e3380
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

struct Base {
  virtual ~Base();
};

struct PrivateMatchSetupAdvanced : Base {
  static void operator delete(void* p) {
    g_flag3380 = 0;
    Mem_FreeOrRelease(p, g_uiHeap);
  }
  virtual ~PrivateMatchSetupAdvanced() {}
};

// FUNCTION: 00412f10
int __stdcall PrivateMatch_Setup_Advanced_Destroy(PrivateMatchSetupAdvanced* p) {
  if (p) {
    p->PrivateMatchSetupAdvanced::~PrivateMatchSetupAdvanced();
    PrivateMatchSetupAdvanced::operator delete(p);
  }
  return 0;
}
