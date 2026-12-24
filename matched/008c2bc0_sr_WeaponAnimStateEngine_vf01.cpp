// STATUS: MATCH
// DOES: [Animation] Loads the animation of a weapon and the arms that hold it.
// NAME: sr::WeaponAnimStateEngine::Load
struct Table;
extern Table* DAT_01959e64;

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
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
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

struct HolderState {
  char pad_0[0x14];
  int f14;
  char pad_18[0x10];
  int f28;
  char f2c;
  char f2d;
  char pad_2e[2];
  float f30;
  int f34;
};

void __stdcall w_TlsSetValue(void* v);   // 0x004663b0
HolderState* Anim_CreateHolderState();   // 0x004a8680

namespace Anim {
struct AnimStateEngine {
  virtual void vf00();
  virtual void vf01(Stream* s, const Id& id, Ctx* c);   // 0x004b1030
  char pad_4[0x28];
  Array<HolderState*> holders;   // +0x2c
  char pad_34[8];
  HolderState** items;           // +0x3c
  int count;                     // +0x40
  char pad_44[8];
  void* tls;                     // +0x4c
};
}

namespace sr {
struct WeaponAnimStateEngine : Anim::AnimStateEngine {
  char pad_50[0x20];
  int f70;
  char pad_74[0x8d];
  bool f101;
  bool f102;
  bool f103;
  virtual void vf01(Stream* s, const Id& id, Ctx* c);
};

// FUNCTION: 008c2bc0
void WeaponAnimStateEngine::vf01(Stream* s, const Id& id, Ctx* c)
{
  Anim::AnimStateEngine::vf01(s, Id(id, DAT_01959e64), c);
  if (c->count <= 0) {
    if ((id.v & 0xfff00000) < 0x300000) {
      holders.Resize(holders.capacity + 1);
      w_TlsSetValue(tls);
      HolderState* h = Anim_CreateHolderState();
      w_TlsSetValue(0);
      h->f28 = 0x40;
      h->f2d = 0;
      h->f14 = 0x50;
      h->f30 = 0.0f;
      holders.data[holders.capacity - 1] = h;
    }
    if ((id.v & 0xfff00000) >= 0x400000)
      s->Read(&f70, 4);
    for (int i = 0; i < count; i++) {
      HolderState* p = items[i];
      if (p) {
        if (p->f28 == 1) {
          if (p->f34 == 0x17)
            f101 = true;
        } else if (p->f28 == 2) {
          if (p->f34 == 0x13)
            f102 = true;
          else if (p->f34 == 0x17)
            f103 = true;
        }
        if (f101 && f102 && f103)
          return;
      }
    }
  }
}
}
