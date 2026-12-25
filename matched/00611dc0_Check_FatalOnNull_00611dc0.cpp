// STATUS: MATCH
// DOES: [Memory] Frees the memory behind the pointers at offsets 8 and 0 of the object, each only if it is not null.
// Obj_FreeBuffers2: destructor of a holder with two heap buffers (+0x00, +0x08); members are destroyed in reverse order.
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
struct Buf {
  void* p;
  ~Buf() { if (p) Mem_FreeOrRelease(p, g_heap); }
};
struct Holder {
  Buf m_a;                                             // +0x00
  int pad_4;
  Buf m_b;                                             // +0x08
  ~Holder();
};

// FUNCTION: 00611dc0
Holder::~Holder() {}
