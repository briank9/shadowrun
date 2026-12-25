// STATUS: MATCH
// NAME: sr::HUDWindowList::DeletingDestructor
// DOES: [HUD] Destroys the list of windows of the HUD and frees its memory if asked to; virtual function 0 of sr::HUDWindowList.
// FUNCTION: 0079f3a0 ??_GHUDWindowList@@UAEPAXI@Z
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
struct Buf {
  void* p;
  ~Buf() { if (p) Mem_FreeOrRelease(p, g_heap); }
};
struct Base {
  virtual ~Base();
  int pad_4[0x08 / 4];
};
struct HUDWindowList : Base {
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
  static void* operator new(unsigned int, void* p) { return p; }
  static void operator delete(void*, void*) {}
  HUDWindowList() {}
  virtual ~HUDWindowList() throw() {}
  Buf m_buf; // +0x0c
};
HUDWindowList* f_79f3a0() { return new (0) HUDWindowList; }
