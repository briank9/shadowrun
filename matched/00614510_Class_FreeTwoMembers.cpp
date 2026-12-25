// STATUS: MATCH
// DOES: [Memory] Frees the memory behind the pointers at offsets 0x10 and 8 of the object, each only if it is not null.
// Obj_FreeMembers: destructor of a holder with two heap buffers (+0x08, +0x10); members are destroyed in reverse order.
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
struct Buf {
  void* p;
  ~Buf() { if (p) Mem_FreeOrRelease(p, g_heap); }
};
struct Holder {
  int pad_0[2];
  Buf m_a;                                             // +0x08
  int pad_c;
  Buf m_b;                                             // +0x10
  ~Holder();
};

// FUNCTION: 00614510
Holder::~Holder() {}
