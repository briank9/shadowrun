// STATUS: MATCH
// DOES: [Core] Deleting destructor: frees the memory that the pointer at offset 8 refers to, if any, and then the object itself if asked to.
// Obj_FreeBufferAndMaybeDelete: scalar deleting destructor (no vtable store): free the buffer at +8, game-heap delete.
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
struct Buf {
  void* p;
  ~Buf() { if (p) Mem_FreeOrRelease(p, g_heap); }
};
struct __declspec(novtable) Obj {
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
  virtual ~Obj() {}
  int pad_4;
  Buf m_buf;                                           // +0x08
  void* ScalarDelete(unsigned int flags);
};

// FUNCTION: 004051b0
void* Obj::ScalarDelete(unsigned int flags) {
  this->Obj::~Obj();
  if (flags & 1) Obj::operator delete(this);
  return this;
}
