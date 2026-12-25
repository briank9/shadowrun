// STATUS: MATCH
// NAME: sr::BipedRecord::DeletingDestructor
// DOES: [AI] Destroys the notes about the characters and frees the memory if asked to; virtual function 0 of sr::BipedRecord.
// FUNCTION: 00843030 ??_GBipedRecord@@UAEPAXI@Z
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
struct BipedRecord : Base {
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
  static void* operator new(unsigned int, void* p) { return p; }
  static void operator delete(void*, void*) {}
  BipedRecord() {}
  virtual ~BipedRecord() throw() {}
  Buf m_buf; // +0x0c
};
BipedRecord* f_843030() { return new (0) BipedRecord; }
