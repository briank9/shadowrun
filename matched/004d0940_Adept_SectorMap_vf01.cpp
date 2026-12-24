// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Map] Loads the sector map of a level: the sectors, the portals between them and the tree for finding a place.
// NAME: Adept::SectorMap::Load
#include <new>
struct Table;
extern Table* DAT_01278c74;
extern int DAT_01279240;
extern int DAT_01279218;
extern int DAT_0127923c;

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
struct HeapVal { void* h; };
extern HeapVal g_heapVal;                             // 0x011e86e0 (by value)
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void* __stdcall Mem_AllocWithTlsHeap(unsigned size, HeapVal heap);   // 0x4665d0
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
inline void* operator new[](unsigned int bytes, HeapVal h) {
  void* p = Mem_AllocWithTlsHeap(bytes, h);
  if (!p) throw std::bad_alloc();
  return p;
}

struct Id { unsigned v; Id(const Id& src, Table* t); };   // 0x0048dec0

struct Stream {
  virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
  virtual void s04(); virtual void s05();
  virtual Stream* Read(void* dst, int size);   // +0x18
};

struct Ctx { char pad_0[0xc]; int count; };

struct Obj { int f0; unsigned id; };
Obj* Serial_CreateObjectFromClass(Stream* s, Ctx* c, int n, int desc);   // 0x0046dfc0

struct HandleA { unsigned h; HandleA(); };    // 0x004ce9d0
struct HandleB { unsigned h; HandleB(); };    // 0x004ce9f0

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) { Realloc(n, n); }
    __forceinline void Realloc(int n, int keep) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = keep < capacity ? keep : capacity;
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
template<class T> struct ArrayH {
    T* data;
    int capacity;
    __forceinline void Resize(int n) { Realloc(n, n); }
    __forceinline void Realloc(int n, int keep) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_heapVal) T[n];
            if (data) {
                int c = keep < capacity ? keep : capacity;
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

namespace Adept {
struct SectorBase {
  void vf01(Stream* s, const Id& id, Ctx* c);   // 0x004f7950
  char pad_0[0x160];
};

struct SectorMap : SectorBase {
  short f160;               // +0x160
  char pad_162[0xe];
  Obj* obj;                 // +0x170
  Array<HandleA> a;         // +0x174
  ArrayH<HandleB> b;        // +0x17c
  void vf01(Stream* s, const Id& id, Ctx* c);
};

// FUNCTION: 004d0940
void SectorMap::vf01(Stream* s, const Id& id, Ctx* c)
{
  int n, m;
  SectorBase::vf01(s, Id(id, DAT_01278c74), c);
  if (c->count <= 0) {
    obj = Serial_CreateObjectFromClass(s, c, 4, DAT_01279240);
    s->Read(&n, 4);
    a.Resize(n);
    for (int i = 0; i < n; i++) {
      Obj* o = Serial_CreateObjectFromClass(s, c, 4, DAT_01279218);
      HandleA* p = &a.data[i];
      if (o) p->h = o->id; else p->h = 0;
    }
    s->Read(&m, 4);
    b.Resize(m);
    for (int i = 0; i < m; i++) {
      Obj* o = Serial_CreateObjectFromClass(s, c, 4, DAT_0127923c);
      HandleB* p = &b.data[i];
      if (o) p->h = o->id; else p->h = 0;
    }
    f160 = -1;
  }
}
}
