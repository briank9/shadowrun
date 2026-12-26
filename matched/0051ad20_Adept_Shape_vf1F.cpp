// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Rendering] Lists the meshes of a rigid model with their sizes for statistics.
// NAME: Adept::Shape::CollectMeshInfo
#include <new>

struct AllocDesc { int heap; };
extern AllocDesc g_allocDesc;                          // 0x11e86e0
extern void* g_heap;                                   // 0x11e86d8
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, int heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
__forceinline void* operator new[](unsigned int bytes, AllocDesc& desc)
{
  void* p = Mem_AllocWithTlsHeap(bytes, desc.heap);
  if (p == 0) throw std::bad_alloc();
  return p;
}

template<class T> struct Array {
  T* data;
  int capacity;
  T& operator[](int i) { return data[i]; }
  __forceinline void Append(const T& v) { int n = capacity; Resize(n + 1); data[n] = v; }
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

struct Id {
  unsigned lo, hi;
};
struct Record514290 {
  int pad0[2];
  Id id;
  int data[6];
  Record514290();                                            // 0x514290
  ~Record514290();                                           // 0x513e90
  Record514290& operator=(const Record514290&);                     // 0x517990
};

struct Elem {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void vf11(Record514290&); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void vf1F(Array<Record514290>&);
  char pad4[0xc];
  Id id;
};
struct HandleEntry { Elem* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Elem* Resolve(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Elem* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
struct HRef {
  unsigned h;
  __forceinline Elem* Get() const { return Resolve(&g_HandleTable[h & 0xffff], h); }
};
namespace Adept {
struct Shape {
  virtual void vf00();
  char pad_4[0x8c];
  char frame[0xc0];       // +0x90
  HRef* slots;            // +0x150
  int count;              // +0x154
  HRef* elems;            // +0x158
  int elemCount;          // +0x15c
  void vf1F(Array<Record514290>& result);
};

// FUNCTION: 0051ad20
void Shape::vf1F(Array<Record514290>& result)
{
  for (int i = 0; i < count; ++i)
    slots[i].Get()->vf1F(result);
  int base = result.capacity;
  result.Resize(base + elemCount);
  for (int i = 0; i < elemCount; ++i) {
    Elem* e = elems[i].Get();
    if (e) {
      Record514290* records = result.data;
      records[base + i].id.lo = e->id.lo;
      records[base + i].id.hi = e->id.hi;
      e->vf11(result[base + i]);
    }
  }
}
}
