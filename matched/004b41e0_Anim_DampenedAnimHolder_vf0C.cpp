// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Animation] Prepares an animation and the still pose that weakens it.
// NAME: Anim::DampenedAnimHolder::Prepare
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_heap_11e86d8;

struct Obj;
struct Handle {
  unsigned h;
  Obj* Get();
};

struct Damper {
  char pad_0[0x18];
  float hist[2];      // +0x18
  int count;          // +0x20
  char pad_24[8];
  float cur;          // +0x2c
  float dir;          // +0x30
  char pad_34[8];
  float target;       // +0x3c
  char pad_40[0x10];
  Damper(Obj* o, int a, int b, int c);
  void Reset(Obj* o, int a, int b, int c);
  static void* operator new(unsigned int size) {
    void* p = Mem_AllocWithTlsHeap(size, g_heap_11e86d8);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p);
};

namespace Anim {
struct AnimHolder {
  void* vptr_0;
  char pad_4[0x11];
  bool field_15;
  char pad_16[0x7c - 0x16];
  Handle hnd;      // +0x7c
  void vf0C(int a, int b, int c);
};
struct DampenedAnimHolder : AnimHolder {
  float field_80;
  void* ptr_84;
  Damper* obj_88;
  void vf0C(int a, int b, int c);
};
}

// FUNCTION: 004b41e0
void Anim::DampenedAnimHolder::vf0C(int a, int b, int c)
{
  AnimHolder::vf0C(a, b, c);
  if (obj_88 == 0) {
    obj_88 = new Damper(hnd.Get(), a, b, c);
  } else {
    obj_88->Reset(hnd.Get(), a, b, c);
  }
  Damper* o = obj_88;
  o->dir = field_15 ? 1.0f : -1.0f;
  Damper* d = obj_88;
  ptr_84 = 0;
  d->cur = 0.0f;
  for (int i = 0; i < d->count; i++)
    d->hist[i] = d->cur;
  Damper* e = obj_88; e->cur = e->target * field_80;
}
