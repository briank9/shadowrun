// STATUS: 99.4% only the stack slot of the Resize count copy differs (ours local slot [esp+0x10], original dead arg slot [esp+0x18])
struct Table;
extern Table* DAT_012792c8;
extern int DAT_012792c4;

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Id { unsigned v; Id(const Id& src, Table* t); };   // 0x0048dec0

struct Stream {
  virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
  virtual void s04(); virtual void s05();
  virtual void Read(void* dst, int size);   // +0x18
};

struct Ctx { char pad_0[0xc]; int count; };

struct Obj { int f0; unsigned id; };
Obj* Serial_CreateObjectFromClass(Stream* s, Ctx* c, int n, int desc);   // 0x0046dfc0

struct Handle {
  unsigned h;
  Handle();                                   // 0x0050e390
};

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) { Realloc(n, n); }
    __forceinline void Realloc(int n, const int& keep) {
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

namespace Adept {
struct FilterBase {
  void vf01(Stream* s, const Id& id, Ctx* c);   // 0x0046d8a0
  int f0, f4, f8;
};

struct FilterSet : FilterBase {
  Array<Handle> handles;  // +0x0c
  void vf01(Stream* s, const Id& id, Ctx* c);
};

// FUNCTION: 0050e670
void FilterSet::vf01(Stream* s, const Id& id, Ctx* c)
{
  int n;
  FilterBase::vf01(s, Id(id, DAT_012792c8), c);
  if (c->count <= 0) {
    s->Read(&n, 4);
    handles.Resize(n);
    for (int i = 0; i < n; i++) {
      Obj* o = Serial_CreateObjectFromClass(s, c, 4, DAT_012792c4);
      Handle* p = &handles.data[i];
      if (o) p->h = o->id; else p->h = 0;
    }
  }
}
}
