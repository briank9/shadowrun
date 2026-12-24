// STATUS: MATCH
// DOES: [Animation] Loads random variations of a movement.
// NAME: sr::MotionVariant::Load
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* dst, int n);               // slot 6 (0x18)
};
struct Header { char pad_0[0xc]; int version; };
struct Finder { int v; int Table_FindIndexBinary(unsigned* key, void* table); };   // 0x48dec0
extern void* DAT_01959e9c;
extern void* DAT_01959ea0;

struct AllocDesc { int d; };
extern AllocDesc g_allocDesc;                        // 0x11e86e0
extern void* g_heap;                                 // 0x11e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __cdecl operator new[](unsigned size, AllocDesc& d);   // 0x4010e1
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Hd { unsigned h; Hd(); };                     // 0x8cd060

struct Obj { char pad_0[4]; unsigned handle; };
Obj* __cdecl Serial_CreateObjectFromClass(Stream* s, Header* h, int n, void* cls);   // 0x46dfc0

template<class T> struct Array {
  T* data;
  int capacity;
  __forceinline void Resize(int n, int keep) {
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

inline int MapId(unsigned* id) { Finder f; return f.Table_FindIndexBinary(id, DAT_01959e9c); }

namespace sr {
struct MotionBase {
  void vf01(Stream* s, int id, Header* h);           // 0x46d8a0
  char pad_0[0xc];
};
struct MotionVariant : MotionBase {
  char p0c[8];                                       // +0x0c
  char p14[8];                                       // +0x14
  Array<Hd> handles;                                 // +0x1c
  void Rand_SetFloatPairOffset();                    // 0x8cd1a0
  void vf01(Stream* s, unsigned* id, Header* h);
};

// FUNCTION: 008cd4c0
void MotionVariant::vf01(Stream* s, unsigned* id, Header* h) {
  MotionBase::vf01(s, MapId(id), h);
  if (h->version > 0) return;
  s->Read(p0c, 8);
  s->Read(p14, 8);
  handles.Resize(8, 8);
  for (int i = 1; i < 8; i++) {
    bool present = false;
    s->Read(&present, 1);
    if (present) {
      Obj* o = Serial_CreateObjectFromClass(s, h, 4, DAT_01959ea0);
      Hd* p = &handles.data[i];
      if (o) p->h = o->handle;
      else p->h = 0;
    }
  }
  Rand_SetFloatPairOffset();
}
}
