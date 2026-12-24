// STATUS: MATCH twin of 00543ec0
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Changes the number of places in a list of placed objects and lets go of the parts that no longer fit.
// NAME: Elemental::List::Resize
#include <new>
struct AllocDesc { void* h; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
__forceinline void* operator new[](unsigned int bytes, AllocDesc& d) {
    void* p = Mem_AllocWithTlsHeap(bytes, d.h);
    if (!p) throw std::bad_alloc();
    return p;
}
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Obj {
  virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
  virtual void s04(); virtual void s05(); virtual void s06();
  virtual void Release();   // +0x1c
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Hnd { unsigned v; Hnd(); };                    // ctor 0x005191a0

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = n < capacity ? n : capacity;
                while (c) { --c; nd[c] = data[c]; }
                delete[] data;
            }
            data = nd;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
};

namespace Elemental {
struct List {
  char pad_0[0xc0];
  Array<Hnd> items;   // +0xc0
  void vf23(unsigned short n);
  __forceinline void RelA(int from, int to) {
    for (int i = from; i < to; i++) {
      unsigned* ph = &items.data[i].v;
      Obj* o = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
      if (o) o->Release();
    }
  }
  __forceinline void RelB(int i) {
      unsigned* ph = &items.data[i].v;
      Obj* o = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
      if (o) o->Release();
  }
  __forceinline void ReleaseRange(int from, const int& to) {
    for (int i = from; i < to; i++) {
      unsigned* ph = &items.data[i].v;
      Obj* o = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
      if (o) o->Release();
    }
  }
};

// FUNCTION: 00571430
void List::vf23(unsigned short count)
{
  int old = items.capacity;
  if (old > count) {
    for (int i = count; i < old; i++) RelB(i);
  }
  items.Resize(count);
  for (int i = old; i < count; i++) items.data[i].v = 0;
}
}
