// STATUS: MATCH
// NAME: sr::HUDElementList::DeletingDestructor
// DOES: [HUD] Destroys the list of elements of the HUD and frees its memory if asked to; virtual function 0 of sr::HUDElementList.
// FUNCTION: 0079f050 ??_GHUDElementList@@UAEPAXI@Z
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
struct HUDElementList : Base {
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
  static void* operator new(unsigned int, void* p) { return p; }
  static void operator delete(void*, void*) {}
  HUDElementList() {}
  virtual ~HUDElementList() throw() {}
  Buf m_buf; // +0x0c
};
HUDElementList* f_79f050() { return new (0) HUDElementList; }
