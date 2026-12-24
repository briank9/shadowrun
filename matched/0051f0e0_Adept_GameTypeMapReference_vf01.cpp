// STATUS: MATCH
// DOES: [Game modes] Loads an entry of the map list of a game type.
// NAME: Adept::GameTypeMapReference::Load
struct Table;
extern Table* DAT_012793d8;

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

struct Enc { unsigned v; void Forward(void* p); };          // 0x004ea9b0
struct Ref { void* p; };
struct Path {
  void* p;
  void Assign(const Ref* r);                                 // 0x00438c00
  void StripDirectoryPrefix();                               // 0x00469300
};
struct WStr { void* p; };
void ReadB(Stream* s, Enc* p);                               // 0x004eaa20
void ReadArr(Stream* s, Array<Elem>* a);                     // 0x004e6750
void ReadRef(Stream* s, void* p);                            // 0x00490350
void ReadWStr(Stream* s, WStr* p);                           // 0x00490460

namespace Adept {
struct Receiver {
  void vf01(Stream* s, const Id& id, Ctx* c);   // 0x0046d8a0
  char pad_0[0xc];
};

struct GameTypeMapReference : Receiver {
  Array<Elem> arr;    // +0x0c
  Path f14;           // +0x14
  WStr f18;           // +0x18
  WStr f1c;           // +0x1c
  WStr f20;           // +0x20
  Enc f24;            // +0x24
  Enc f28;            // +0x28
  Ref f2c;            // +0x2c
  Path f30;           // +0x30
  Ref f34;            // +0x34
  Ref f38;            // +0x38
  int f3c;            // +0x3c
  char f40, f41, f42; // +0x40
  int f44;            // +0x44
  int f48;            // +0x48
  void vf01(Stream* s, const Id& id, Ctx* c);
};

// FUNCTION: 0051f0e0
void GameTypeMapReference::vf01(Stream* s, const Id& id, Ctx* c)
{
  Receiver::vf01(s, Id(id, DAT_012793d8), c);
  if (c->count <= 0) {
    ReadB(s, &f24);
    if ((id.v & 0xfff00000) >= 0x200000) {
      ReadArr(s, &arr);
    } else {
      arr.Resize(11);
      s->Read(arr.data, 8);
    }
    f24.Forward(&arr);
    ReadRef(s, &f2c);
    ReadRef(s, &f38);
    if ((id.v & 0xfff00000) >= 0x100000) {
      s->Read(&f40, 1);
      s->Read(&f41, 1);
      if ((id.v & 0xfff00000) < 0x500000) {
        char dummy;
        s->Read(&dummy, 1);
      }
      s->Read(&f44, 4);
    }
    if ((id.v & 0xfff00000) >= 0x300000)
      ReadRef(s, &f34);
    if ((id.v & 0xfff00000) >= 0x400000) {
      ReadRef(s, &f14);
      ReadRef(s, &f30);
    } else {
      f14.Assign(&f2c);
      f14.StripDirectoryPrefix();
      f30.Assign(&f2c);
    }
    if ((id.v & 0xfff00000) >= 0x500000) {
      s->Read(&f42, 1);
      s->Read(&f48, 4);
    }
    if ((id.v & 0xfff00000) >= 0x600000) {
      ReadWStr(s, &f18);
      ReadWStr(s, &f1c);
    }
    if ((id.v & 0xfff00000) >= 0x700000)
      ReadB(s, &f28);
    if ((id.v & 0xfff00000) >= 0x800000)
      s->Read(&f3c, 4);
    if ((id.v & 0xfff00000) >= 0x900000)
      ReadWStr(s, &f20);
    f28.Forward(&arr);
  }
}
}
