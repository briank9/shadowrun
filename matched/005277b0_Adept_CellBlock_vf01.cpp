// STATUS: MATCH
// DOES: [Map] Loads a grid of map cells.
// NAME: Adept::CellBlock::Load
struct Table;
extern Table* DAT_012793fc;
extern int DAT_01279210;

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
  virtual Stream* Read(void* dst, int size);   // +0x18
};

struct Ctx { char pad_0[0xc]; int count; };

struct Obj { int f0; unsigned id; char pad_8[8]; int f10; };
Obj* Serial_CreateObjectFromClass(Stream* s, Ctx* c, int n, int desc);   // 0x0046dfc0

struct Handle {
  unsigned h;
  Handle();                                   // 0x004f14b0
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
struct CellBase {
  void vf01(Stream* s, const Id& id, Ctx* c);   // 0x004f7950
  int f0;
  int f4;
  char pad_8[0x120 - 8];
};

struct CellBlock : CellBase {
  Array<Handle> handles;  // +0x120
  unsigned char w;        // +0x128
  unsigned char h;        // +0x129
  char pad_12a[2];
  char a[8];              // +0x12c
  char b[8];              // +0x134
  void vf01(Stream* s, const Id& id, Ctx* c);
};

// FUNCTION: 005277b0
void CellBlock::vf01(Stream* s, const Id& id, Ctx* c)
{
  CellBase::vf01(s, Id(id, DAT_012793fc), c);
  if (c->count <= 0) {
    s->Read(&w, 1)->Read(&h, 1);
    s->Read(a, 8)->Read(b, 8);
    handles.Resize(h * w);
    for (int i = 0; i < handles.capacity; i++) {
      Obj* o = Serial_CreateObjectFromClass(s, c, 4, DAT_01279210);
      Handle* p = &handles.data[i];
      if (o) p->h = o->id; else p->h = 0;
      o->f10 = f4;
    }
  }
}
}
