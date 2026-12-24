// STATUS: MATCH
// DOES: [Lights] Drops the baked lighting of the level: stops waiting textures and releases the lighting data and all light map textures.
// NAME: sr::srLightManager::ReleaseBakedLighting
extern void* g_heap;                                  // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);

struct HObj { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
              virtual void v4(); virtual void v5(); virtual void v6(); virtual void Release(); };
struct RcObj { int pad_0[3]; long rc; void Destroy(); };   // Destroy 0x46d8c0

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];                   // 0x011e8cf0

__forceinline void* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct TableRef {
  unsigned h;
  ~TableRef();                     // 0x5391d0
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
};

struct Pod {
  int v;
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
};

template <class T> struct Array {
  T* data;
  int capacity;
  __forceinline void Clear() {
    if (capacity != 0) {
      delete[] data;
      data = 0;
      capacity = 0;
    }
  }
};

struct Queue { void Drain(); };    // 0x4b5090

struct Obj {
  char pad_0[0xb0];
  Queue queue;                     // +0xb0
  char pad_b1[0xd0 - 0xb1];
  unsigned h1;                     // +0xd0
  Array<TableRef> a1;              // +0xd4
  Array<Pod> a2;                   // +0xdc
  Array<TableRef> a3;              // +0xe4
  Array<Pod> a4;                   // +0xec
  unsigned h2;                     // +0xf4
  void ReleaseOwnedResources();
};

// FUNCTION: 007076b0
void Obj::ReleaseOwnedResources() {
  queue.Drain();
  HObj* o = (HObj*)Resolve(&g_HandleTable[h1 & 0xffff], h1);
  if (o) o->Release();
  h1 = 0;
  a1.Clear();
  a2.Clear();
  RcObj* r = (RcObj*)Resolve(&g_HandleTable[h2 & 0xffff], h2);
  if (r && InterlockedDecrement(&r->rc) == 0) r->Destroy();
  h2 = 0;
  a3.Clear();
  a4.Clear();
}
