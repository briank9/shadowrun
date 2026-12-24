// STATUS: MATCH
// DOES: [Lights] Copies the list of mask textures of a light.
// NAME: LightMaskList_CopyFrom
// FUNCTION: 0054ee60
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Obj;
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
  void Assign(Obj* o);
  __forceinline Obj* Get() const { return Resolve(&g_HandleTable[h & 0xffff], h); }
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
  const T& operator[](int i) const { return data[i]; }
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
  void CopyFrom(const Owner& o);
};

void Owner::CopyFrom(const Owner& o)
{
  int n = o.arr.capacity;
  arr.Resize(n);
  for (int i = 0; i < n; i++) {
    arr[i].v = o.arr[i].v;
    E& d = arr[i];
    d.r.Assign(o.arr[i].r.Get());
  }
}
