// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Rendering] Lists the meshes of a model with their sizes for statistics.
// NAME: Adept::RootJointElement::CollectMeshInfo
#include <new>

struct AllocDesc { int heap; };
extern AllocDesc g_allocDesc;                          // 0x11e86e0
extern void* g_heap;                                   // 0x11e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
void* operator new[](unsigned int bytes, AllocDesc& desc);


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
  int flags, reserved;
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
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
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
struct WeaponElement {
  char pad0[0x1f0];
  HRef* elems;            // +0x1f0
  int elemCount;          // +0x1f4
  char pad1f8[0x14];
  HRef extra;             // +0x20c
  Id extraId;             // +0x210
  char pad218[0x2c];
  int flags;              // +0x244
  void vf1F(Array<Record514290>& result);
};

// FUNCTION: 00517bb0
void WeaponElement::vf1F(Array<Record514290>& result)
{
  int base = result.capacity;
  Elem* tail = extra.Get();
  int count = elemCount + (tail != 0);
  result.Resize(base + count);
  int i = 0;
  for (; i < elemCount; ++i) {
    Elem* e = elems[i].Get();
    if (e) {
      Record514290* records = result.data;
      records[base + i].id.lo = e->id.lo;
      records[base + i].id.hi = e->id.hi;
      result[base + i].flags = flags;
      e->vf11(result[base + i]);
    }
  }
  if (tail) {
    Record514290* records = result.data;
    records[base + i].id.lo = extraId.lo;
    records[base + i].id.hi = extraId.hi;
    tail->vf11(result[base + i]);
  }
}
}
