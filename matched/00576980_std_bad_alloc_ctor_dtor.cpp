// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Rendering] Destroys a shape and lets go of its buffers on the graphics card.
// NAME: Elemental::IndexedPrimitive::~IndexedPrimitive
#include <new>

typedef void (__stdcall *PushFn)(void* head, void* entry);
extern PushFn g_InterlockedPushEntrySList_ptr;
extern void* g_0x1279670_slist;
extern void* g_0x11e86d8_heap;
extern void* g_indexed_primitive_vftable;

void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

struct Obj {
  char pad_0[8];
  int refcount;
};

struct Rec {
  Obj* p;
  int x;
};

struct Base {
  virtual ~Base();
  void Shutdown();
};

struct M1 {
  void* p;
  ~M1() { if (p) Mem_FreeOrRelease(p, g_0x11e86d8_heap); }
};

struct IndexedPrimitive : public Base {
  virtual ~IndexedPrimitive();
  char pad_4[0x38 - 4];
  Obj* field_38;
  char pad_3c[0xe0 - 0x3c];
  Obj* field_e0;
  char pad_e4[0xf8 - 0xe4];
  M1 field_f8;
  int field_fc;
  char pad_100[0x104 - 0x100];
  M1 field_104;
  char pad_108[0x110 - 0x108];
  M1 field_110;
};

static __forceinline void ReleaseObj(Obj* p, PushFn push) {
  if (p != 0 && --p->refcount == 0) {
    void* node = Mem_AllocWithTlsHeap(8, g_0x11e86d8_heap);
    if (node == 0) throw std::bad_alloc();
    ((Obj**)node)[1] = p;
    push(&g_0x1279670_slist, node);
  }
}

// FUNCTION: 00576980
IndexedPrimitive::~IndexedPrimitive() {
  PushFn push = g_InterlockedPushEntrySList_ptr;
  int n = field_fc;
  int i = 0;
  if (n > 0) {
    while (i < field_fc) {
      ReleaseObj(((Rec*)field_f8.p)[i].p, push);
      i++;
    }
  }
  ReleaseObj(field_e0, push);
}
