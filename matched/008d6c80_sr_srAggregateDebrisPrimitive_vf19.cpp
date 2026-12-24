// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Physics] Sorts the pieces of a debris group by address with an insertion sort and moves their transforms along.
// FUNCTION: 008d6c80
// sr::srAggregateDebrisPrimitive::vf19: insertion sort of the piece list by resolved node pointer; the handle
// array (+0xe0, count +0xe4) and the parallel 0xc0-byte transform array (+0xf0) are moved together.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

struct TestNode {
  int pad_0;
  unsigned handle;
  int pad_8;
  long refs;
  void Destroy();   // 0x46d8c0
};
struct __declspec(align(8)) HandleEntry { TestNode* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline TestNode* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  TestNode* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
// same lookup, reading the handle through a volatile reference as 007ab420 does
__forceinline TestNode* ResolveOwned(HandleEntry* p, const volatile unsigned& h) {
  volatile HandleEntry* q = p;
  TestNode* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
struct NodeRef {
  unsigned handle;
  NodeRef() : handle(0) {}
  ~NodeRef() {
    // FILLER: volatile read of the handle, it puts the load before the tag store
    TestNode* o = ResolveOwned(&g_HandleTable[handle & 0xffff], handle);
    if (o && InterlockedDecrement(&o->refs) == 0) o->Destroy();
  }
  TestNode* Get() const { return Resolve(&g_HandleTable[handle & 0xffff], handle); }
  // 0x47c770: the original compiler could see this body (it decides the registers of the last handle test)
  __declspec(noinline) NodeRef& operator=(TestNode* n) {
    if (n) InterlockedIncrement(&n->refs);
    TestNode* old = Get();
    if (old && InterlockedDecrement(&old->refs) == 0) old->Destroy();
    if (n) handle = n->handle;
    else handle = 0;
    return *this;
  }
  NodeRef& operator=(const NodeRef& o) { return *this = o.Get(); }
};

struct Buf {
  void* p;
  ~Buf() { if (p) Mem_FreeOrRelease(p, g_heap); }
};
struct Holder {
  Buf a; int ca; Buf b; int cb; int c; int d;
  int pad[0x3a];
  Holder() { a.p = 0; ca = 0; b.p = 0; cb = 0; c = 0; d = 0; }
};

struct Mat3x4 {
  float m[12];
  Mat3x4& operator=(const Mat3x4& o);
};
struct Xf : Mat3x4 {
  float a30, a34, a38, a3c;
  int i40;
  __declspec(align(16)) float f50;
  float f54, f58, f5c, f60, f64, f68, f6c, f70, f74, f78, f7c;
  float f80, f84, f88, f8c, f90, f94, f98, f9c;
  float fa0, fa4, fa8, fac, fb0, fb4, fb8, fbc;
  // implicit operator= = 0x8d67d0
};

namespace sr {
struct srAggregateDebrisPrimitive {
  virtual void vf00();
  char pad_4[0xdc];
  NodeRef* refs;   // 0xe0
  int count;       // 0xe4
  char pad_e8[8];
  Xf* xfs;         // 0xf0
  void vf19();
};

void srAggregateDebrisPrimitive::vf19() {
  NodeRef cur;
  Holder unused;
  Xf tmp;
  int i = 1;
  int n = count;
  if (i < n) for (; i < count; i++) {
    cur = refs[i];
    tmp = xfs[i];
    int j;
    for (j = i; j > 0 && refs[j - 1].Get() > cur.Get(); j--) {
      refs[j] = refs[j - 1];
      xfs[j] = xfs[j - 1];
    }
    refs[j] = cur;
    xfs[j] = tmp;
  }
}
}
