// STATUS: MATCH
// DOES: [Core] Deleting destructor: sets the vtable, clears a global pointer, destroys the rest of the object and frees the memory if asked to.
// Vignette1::ctor_dtor: scalar deleting destructor: clear the singleton, out-of-line base dtor, free with the UI heap.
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

// FUNCTION: 00410140 ??_GVignette1@@UAEPAXI@Z
Vignette1* f() { return new (0) Vignette1; }
