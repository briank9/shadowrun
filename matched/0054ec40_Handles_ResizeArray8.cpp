// STATUS: MATCH
// DOES: [Lights] Makes the list of mask textures of a light long enough for a given place.
// NAME: Elemental::Light::GrowMaskList
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Obj { int f0, f4, f8; long rc; void Destroy_0046d8c0(); };
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct NodeRef {
  unsigned h;
  void Handle_AssignNodeRefChecked(const NodeRef* p);
  __forceinline void Reset() {
    Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
    if (o && InterlockedDecrement(&o->rc) == 0) o->Destroy_0046d8c0();
    h = 0;
  }
};

struct E {
  NodeRef r;
  int v;
  E();
  ~E();
  E& operator=(const E& o) { r.Handle_AssignNodeRefChecked(&o.r); v = o.v; return *this; }
};

template<class T> struct Array {
  T* data;
  int capacity;
  T& operator[](int i) { return data[i]; }
  __forceinline void Grow(int i) { if (i >= capacity) Resize(i + 1); }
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

struct Owner {
  int pad[0x83];
  Array<E> arr;   // +0x20c
  void Handles_ResizeArray8(int idx);
};

// FUNCTION: 0054ec40
void Owner::Handles_ResizeArray8(int idx)
{
  int old = arr.capacity;
  if (idx >= old) {
    arr.Grow(idx);
    for (int i = old; i <= idx; i++) {
      arr[i].v = -1;
      arr[i].r.Reset();
    }
  }
}
