// STATUS: MATCH
// DOES: [Menus] Called by the menu system to remove the picture story before training chapter 2.
// NAME: Vignette2::DestroyInstance
// Vignette1::ctor_dtor (00413f40): destroy helper: non-virtual dtor call + UI-heap free when non-null; returns 0.
extern void* g_uiHeap;                                 // DAT_011e18b8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
struct Base {
  virtual ~Base();
};
struct Vignette1;
extern Vignette1* g_vignette1;                         // DAT_011e6764
struct Vignette1 : Base {
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_uiHeap); }
  static void* operator new(unsigned int, void* p) { return p; }
  static void operator delete(void*, void*) {}
  Vignette1() {}
  virtual ~Vignette1() { g_vignette1 = 0; }
};

// FUNCTION: 00413f80
int __stdcall Vignette1_Destroy(Vignette1* p) {
  if (p) {
    p->Vignette1::~Vignette1();
    Vignette1::operator delete(p);
  }
  return 0;
}
