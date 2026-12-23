// STATUS: 99.9% (72.3% -> 99.9%)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Physics] Sorts the pieces of a debris group by address with an insertion sort and moves their transforms along.
// NOTE: The last handle test is written as low half and high half, so that the handle is compared from memory.
// FUNCTION: 008d6c80
// sr::srAggregateDebrisPrimitive::vf19: insertion sort of the piece list by resolved node pointer; the handle
// array (+0xe0, count +0xe4) and the parallel 0xc0-byte transform array (+0xf0) are moved together.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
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

__forceinline TestNode* ResolvePre(HandleEntry* p, unsigned h) {
  HandleEntry* q = p;
  TestNode* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
__forceinline TestNode* ResolveMid(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  TestNode* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
__forceinline TestNode* ResolveMidV(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  TestNode* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = *(const volatile unsigned*)&h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

__forceinline TestNode* ResolvePost(HandleEntry* p, const unsigned& h) {
  HandleEntry* q = p;
  TestNode* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = h;
  if (a == b) return e.obj;
  return 0;
}

__forceinline TestNode* ResolveQ(HandleEntry* p, const unsigned& h) { volatile HandleEntry* q = p; TestNode* o = q->obj; unsigned t = q->tag; volatile HandleEntry e; e.obj = o; e.tag = t; typedef unsigned __int64 U; U a = e.tag; if ((unsigned)a == h && a >> 32 == 0) return e.obj; return 0; }
struct NodeRef {
  unsigned handle;
  NodeRef() : handle(0) {}
  ~NodeRef() {
    TestNode* o = ResolveMidV(&g_HandleTable[handle & 0xffff], handle);
    if (o && InterlockedDecrement(&o->refs) == 0) o->Destroy();
  }
  TestNode* Get() const { return ResolveMid(&g_HandleTable[handle & 0xffff], handle); }
  NodeRef& operator=(TestNode* n);   // 0x47c770
  NodeRef& operator=(const NodeRef& o) { return *this = ResolveMid(&g_HandleTable[o.handle & 0xffff], o.handle); }
  __forceinline NodeRef& Set(const NodeRef& o) { return *this = ResolveQ(&g_HandleTable[o.handle & 0xffff], o.handle); }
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
  Xf& operator=(const Xf& o);   // 0x8d67d0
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
    unsigned key = cur.handle;
    for (j = i; j > 0 && refs[j - 1].Get() > ResolveMid(&g_HandleTable[key & 0xffff], key); j--) {
      refs[j] = refs[j - 1];
      xfs[j] = xfs[j - 1];
    }
    refs[j].Set(cur);
    xfs[j] = tmp;
  }
}
}
