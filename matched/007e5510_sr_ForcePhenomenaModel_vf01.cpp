// STATUS: MATCH
// DOES: [Physics] Loads the settings of an area that pushes what is in it from the game data.
// NAME: sr::ForcePhenomena::Model::Load
struct Table;
extern Table* g_1957cbc;

struct Id {
  unsigned v;
  Id(const Id& src, Table* t);   // 0x0048dec0 Table_FindIndexBinary
};

struct Stream {
  virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
  virtual void s04(); virtual void s05();
  virtual void Read(void* dst, int size);   // +0x18
};

struct Ctx { char pad_0[0xc]; int count; };

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Buf { void* p; int n; };
void Vec4_Resize(Stream* s, Buf* b);        // 0x6bfce0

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

struct Elem {
  float f[10];
  Buf arr;
  Elem();                          // 0x7e4f30
  ~Elem();                         // 0x7e4ea0
  Elem& operator=(const Elem& o);  // 0x7e5310
};

namespace sr {
struct PhenomenaModel {
  virtual void vf00();
  virtual void vf01(Stream* s, const Id& id, Ctx* c);   // 0x007e5d60
};
struct ForcePhenomenaModel : PhenomenaModel {
  virtual void vf01(Stream* s, const Id& id, Ctx* c);
  char pad_4[0xc0 - 4];
  Array<Elem> elems;   // +0xc0
};

// FUNCTION: 007e5510
void ForcePhenomenaModel::vf01(Stream* s, const Id& id, Ctx* c)
{
  int n;
  PhenomenaModel::vf01(s, Id(id, g_1957cbc), c);
  if (c->count <= 0) {
    s->Read(&n, 4);
    elems.Resize(n);
    if (n > 0) for (int i = 0; i < n; i++) {
      s->Read(&elems.data[i].f[3], 4);
      s->Read(&elems.data[i].f[0], 4);
      s->Read(&elems.data[i].f[4], 4);
      s->Read(&elems.data[i].f[1], 4);
      s->Read(&elems.data[i].f[7], 4);
      s->Read(&elems.data[i].f[8], 4);
      s->Read(&elems.data[i].f[9], 4);
      s->Read(&elems.data[i].f[5], 4);
      s->Read(&elems.data[i].f[2], 4);
      Vec4_Resize(s, &elems.data[i].arr);
      s->Read(&elems.data[i].f[6], 4);
    }
  }
}
}
