// STATUS: MATCH
// DOES: [Objects] Loads the settings of any part of an object from the game data.
// NAME: sr::Component::Model::Load
struct Table;
extern Table* DAT_01957cc8;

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

struct E8 {
  int a; int b;
  E8();
};

template<class T> struct Array {
  T* data;
  int capacity;
  __forceinline void Resize(int n) { ResizeKeep(n, n); }
  __forceinline void ResizeKeep(int n, int keep) {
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

Stream* Vec_Resize8Byte(Stream* s, Array<E8>* v);   // 0x004e6750
void Ser_50(Stream* s, void* p);                     // 0x004eaa20

struct StoredValue {
  unsigned v;
  void DecodeXorAndForward(void* idx);          // 0x004ea9b0
};

namespace Adept {
struct ComponentModel {
  virtual void vf00();
  virtual void vf01(Stream* s, const Id& id, Ctx* c);   // 0x0050cd20
};
}

namespace sr {
struct ComponentModel : Adept::ComponentModel {
  virtual void vf01(Stream* s, const Id& id, Ctx* c);
  char pad_4[0x44];
  Array<E8> f48;
  StoredValue f50;
};

// FUNCTION: 007e67f0
void ComponentModel::vf01(Stream* s, const Id& id, Ctx* c)
{
  Adept::ComponentModel::vf01(s, Id(id, DAT_01957cc8), c);
  if (c->count <= 0) {
    if ((id.v & 0xfff00000) >= 0x300000) {
      Vec_Resize8Byte(s, &f48);
    } else {
      f48.Resize(11);
      s->Read(f48.data, 8);
    }
    Ser_50(s, &f50);
    f50.DecodeXorAndForward(&f48);
  }
}
}
