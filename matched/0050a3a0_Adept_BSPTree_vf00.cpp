// STATUS: MATCH
// NAME: Adept::BSPTree::DeletingDestructor
// DOES: [Physics] Destructor of a tree that divides a level by planes: frees both lists and the object if asked.
// Adept::BSPTree::vf00: scalar deleting destructor: own vptr, free the buffers at +0x48/+0x40, out-of-line base
// dtor, game-heap delete.
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
struct Buf {
  void* p;
  ~Buf() { if (p) Mem_FreeOrRelease(p, g_heap); }
};
struct Base { Base(); virtual ~Base(); char pad[0x3c]; };
struct BSPTree : Base {
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
  static void* operator new(unsigned int, void* p) { return p; }
  static void operator delete(void*, void*) {}
  BSPTree() {}
  Buf m_a;                                             // +0x40
  int pad_44;
  Buf m_b;                                             // +0x48
  virtual ~BSPTree() {}
};

// FUNCTION: 0050a3a0 ??_GBSPTree@@UAEPAXI@Z
BSPTree* f() { return new (0) BSPTree; }
