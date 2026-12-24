// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Menus] Loads the list of textures that the menus can use from the game data: their names and resource ids; the textures themselves are loaded later.
// NAME: sr::XUIHudManager::Load
#include <new>
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

struct HeapVal { void* h; };
extern HeapVal g_heapVal;                             // 0x011e86e0 (by value)
extern void* g_heap;                                  // 0x011e86d8
void* __stdcall Mem_AllocWithTlsHeap(unsigned size, HeapVal heap);   // 0x4665d0
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
inline void* operator new[](unsigned int bytes, HeapVal h) {
  void* p = Mem_AllocWithTlsHeap(bytes, h);
  if (!p) throw std::bad_alloc();
  return p;
}

inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
struct WS {
  char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS() : s(0) {}
  WS& operator=(const WS& o) {
    if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); }
    s = o.s;
    if (s) InterlockedIncrement(Rc());
    return *this;
  }
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap); }
};

struct Stream {
  virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
  virtual void s04(); virtual void s05();
  virtual void Read(void* dst, int size);   // +0x18
};
void __cdecl Stream_ReadWString(Stream* s, WS* out);   // 0x490460

struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];   // 0x11e8cf0

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct H {
  unsigned h;
  H();                              // 0x005391c0
  ~H();                             // 0x005391d0
  void Assign(Obj* o);              // 0x0047c770
  __forceinline H& operator=(const H& o) { Assign(Resolve(&g_HandleTable[o.h & 0xffff], o.h)); return *this; }
};

struct Rec { __int64 v; Rec() : v(0) {} };

template<class T> struct Array {
  T* data;
  int capacity;
  __forceinline void Resize(int n) { ResizeKeep(n, n); }
  __forceinline void ResizeKeep(int n, int keep) {
    if (n == capacity) return;
    if (n > 0) {
      T* nd = new (g_heapVal) T[n];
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
template<class T> struct Vec {
  int count;
  int reserved;
  Array<T> arr;
  __forceinline void Reserve(int n, int keep) { if (n > reserved) reserved = n; if (n > arr.capacity) arr.ResizeKeep(reserved, keep); }
  __forceinline int PushBack(const T& v) { int n = count; Reserve(n + 1, n); count = n + 1; arr.data[n] = v; return n; }
};

struct HudBase {
  void vf01(Stream* s, int id, int ctx);   // 0x49b0e0
  char pad_0[0x50];
};

namespace sr {
struct XUIHudManager : HudBase {
  Vec<WS> names;        // +0x50
  Array<Rec> recs;      // +0x60
  Array<H> handles;     // +0x68
  void vf01(Stream* s, int id, int ctx);
};

// FUNCTION: 00735870
void XUIHudManager::vf01(Stream* s, int id, int ctx)
{
  HudBase::vf01(s, id, ctx);
  int n;
  s->Read(&n, 4);
  for (int i = 0; i < n; i++) {
    WS t;
    Stream_ReadWString(s, &t);
    names.PushBack(t);
  }
  s->Read(&n, 4);
  recs.Resize(n);
  for (int i = 0; i < n; i++)
    s->Read(&recs.data[i], 8);
  handles.Resize(n);
}
}
