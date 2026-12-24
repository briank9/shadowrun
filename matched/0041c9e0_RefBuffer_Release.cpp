// STATUS: MATCH
// DOES: [Menus] Called by the menu system to remove a menu button that leads to another screen and lets go of its text.
// NAME: CSRNavButton::DestroyInstance
// Ref_ReleaseBuffer: destroy helper: delete a holder whose ref-counted string at +8 is released; returns 0.
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct RefStr {
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
  static void* operator new(unsigned int, void* p) { return p; }
  static void operator delete(void*, void*) {}
  RefStr() {}
  char* m_p;
  ~RefStr() {
    if (m_p && InterlockedDecrement((long*)m_p - 1) == 0)
      Mem_FreeOrRelease(m_p - 4, g_heap);
  }
};
struct Holder {
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
  int pad_0[2];
  RefStr m_name;                                       // +0x08
};

// FUNCTION: 0041c9e0
int __stdcall Holder_Destroy(Holder* p) {
  delete p;
  return 0;
}
