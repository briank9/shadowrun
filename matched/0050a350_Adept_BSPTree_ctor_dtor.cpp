// STATUS: MATCH
// NAME: Adept::BSPTree::~BSPTree
// DOES: [Map] Destroys a map tree (BSP) and frees its two arrays.
// Adept::BSPTree::ctor_dtor: destructor: own vptr, free the buffers at +0x48 and +0x40 (members in reverse order),
// then the out-of-line base dtor (tail call).
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
struct Buf {
  void* p;
  ~Buf() { if (p) Mem_FreeOrRelease(p, g_heap); }
};
struct Base { virtual ~Base(); char pad[0x3c]; };
struct BSPTree : Base {
  Buf m_a;                                             // +0x40
  int pad_44;
  Buf m_b;                                             // +0x48
  virtual ~BSPTree();
};

// FUNCTION: 0050a350
BSPTree::~BSPTree() {}
