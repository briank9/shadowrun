// STATUS: MATCH
// DOES: [Data] Loads the settings of a world.
// NAME: Adept::World::Model::Load
struct Table;
extern Table* DAT_01279290;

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

struct Elem {
  int a, b;
  Elem();                                    // 0x00409360
};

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

namespace Adept {
struct EntityModel {
  void vf01(Stream* s, const Id& id, Ctx* c);   // 0x0050c4f0
  char pad_0[0x60];
};

struct WorldModel : EntityModel {
  Array<Elem> items;          // +0x60
  unsigned __int64 f68;       // +0x68
  unsigned __int64 f70;       // +0x70
  void vf01(Stream* s, const Id& id, Ctx* c);
};

// FUNCTION: 0050bdd0
void WorldModel::vf01(Stream* s, const Id& id, Ctx* c)
{
  int n;
  EntityModel::vf01(s, Id(id, DAT_01279290), c);
  if (c->count <= 0) {
    s->Read(&f68, 8);
    s->Read(&f70, 8);
    s->Read(&n, 4);
    items.Resize(n);
    for (int i = 0; i < n; i++)
      s->Read(&items.data[i], 8);
  }
}
}
