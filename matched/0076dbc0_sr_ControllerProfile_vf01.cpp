// STATUS: MATCH
// DOES: [Input] Loads a control layout.
// NAME: sr::ControllerProfile::Load
struct Table;
extern Table* DAT_01954194;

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
void Ser_60(Stream* s, void* p);                     // 0x004eaa20
void Ser_64(Stream* s, void* p);                     // 0x00740550

struct StoredValue {
  unsigned v;
  void DecodeXorAndForward(void* idx);          // 0x004ea9b0
};

namespace sr {
struct ControllerProfile {
  virtual void vf00();
  virtual void vf01(Stream* s, const Id& id, Ctx* c);
  void BaseRead(Stream* s, const Id& id, Ctx* c);       // 0x0046d8a0
  char pad_4[0x3c];
  char f40;
  char pad_41[0x58 - 0x41];
  Array<E8> f58;
  StoredValue f60;
  int f64;
};

// FUNCTION: 0076dbc0
void ControllerProfile::vf01(Stream* s, const Id& id, Ctx* c)
{
  BaseRead(s, Id(id, DAT_01954194), c);
  if (c->count <= 0) {
    if ((id.v & 0xfff00000) >= 0x200000) {
      Vec_Resize8Byte(s, &f58);
    } else {
      f58.Resize(11);
      s->Read(f58.data, 8);
    }
    Ser_60(s, &f60);
    Ser_64(s, &f64);
    if ((id.v & 0xfff00000) >= 0x100000)
      s->Read(&f40, 1);
    f60.DecodeXorAndForward(&f58);
  }
}
}
