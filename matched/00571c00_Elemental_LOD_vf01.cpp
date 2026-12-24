// STATUS: MATCH
// DOES: [Loading] Loads a shape with several detail versions and the distances at which each one is used.
// NAME: Elemental::LOD::Load
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* dst, int n);               // slot 6 (0x18)
};
struct Header { char pad_0[0xc]; int version; };
struct Finder { int v; int Table_FindIndexBinary(unsigned* key, void* table); };   // 0x48dec0
extern void* DAT_01279b8c;
extern void* DAT_01279bd4;

struct AllocDesc { int d; };
extern AllocDesc g_allocDesc;                        // 0x11e86e0
extern void* g_heap;                                 // 0x11e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __cdecl operator new[](unsigned size, AllocDesc& d);   // 0x4010e1
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Obj;
Obj* __cdecl Serial_CreateObjectFromClass(Stream* s, Header* h, int n, void* cls);   // 0x46dfc0

struct NodeRef {
  int v;
  NodeRef& operator=(const NodeRef& o);              // 0x49b540
  void Assign(Obj* o);                               // 0x47c770
};

struct LodEntry {
  NodeRef node;
  float nearDistance, farDistance;
  LodEntry();                                        // 0x5719e0
  ~LodEntry();                                       // 0x5719d0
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

inline int MapId(unsigned* id) { Finder f; return f.Table_FindIndexBinary(id, DAT_01279b8c); }

namespace Elemental {
struct AtomBase {
  void vf01(Stream* s, int id, Header* h);           // 0x577970
  char pad_0[0x70];
};
struct LOD : AtomBase {
  Array<LodEntry> entries;                           // +0x70
  bool enabled;                                      // +0x78
  void vf01(Stream* s, unsigned* id, Header* h);
};

// FUNCTION: 00571c00
void LOD::vf01(Stream* s, unsigned* id, Header* h) {
  AtomBase::vf01(s, MapId(id), h);
  if (h->version > 0) return;
  s->Read(&enabled, 1);
  int n;
  s->Read(&n, 4);
  entries.Resize(n);
  for (int i = 0; i < n; i++) {
    s->Read(&entries.data[i].nearDistance, 4);
    s->Read(&entries.data[i].farDistance, 4);
    Obj* o = Serial_CreateObjectFromClass(s, h, 4, DAT_01279bd4);
    if (h->version > 0) return;
    entries.data[i].node.Assign(o);
  }
}
}
