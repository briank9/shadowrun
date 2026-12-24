// STATUS: MATCH twin of 00543d30
// DOES: [Loading] Loads a list of placed objects and lets every part know the list.
// NAME: Elemental::List::Load
struct Table;
extern Table* DAT_01279b88;
extern void* DAT_012799bc;

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Finder { int v; int Table_FindIndexBinary(int key, Table* t); };   // 0x48dec0

struct Stream {
  virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
  virtual void s04(); virtual void s05();
  virtual void Read(void* dst, int size);   // +0x18
};

struct Header { char pad_0[0xc]; int version; };

struct Obj { char pad_0[4]; unsigned h; char pad_8[8]; int f10; };
Obj* Serial_CreateObjectFromClass(Stream* s, Header* h, int n, void* cls);   // 0x46dfc0

struct Hnd { unsigned v; Hnd(); };   // 0x5191a0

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
struct RootBase {
  void vf01(Stream* s, int id, Header* h);   // 0x545280
  char pad_0[4];
  int f4;
  char pad_8[0xc0 - 8];
};

struct List : RootBase {
  Array<Hnd> items;   // +0xc0
  void vf01(Stream* s, int id, Header* h);
};

// FUNCTION: 005712a0
void List::vf01(Stream* s, int id, Header* h)
{
  Finder f;
  RootBase::vf01(s, f.Table_FindIndexBinary(id, DAT_01279b88), h);
  if (h->version > 0) return;
  unsigned short n;
  s->Read(&n, 2);
  items.Resize(n);
  for (unsigned short i = 0; i < n; ++i) {
    Obj* o = Serial_CreateObjectFromClass(s, h, 4, DAT_012799bc);
    if (h->version > 0) return;
    Hnd& r = items.data[i];
    if (o) r.v = o->h; else r.v = 0;
    o->f10 = f4;
  }
}
}
