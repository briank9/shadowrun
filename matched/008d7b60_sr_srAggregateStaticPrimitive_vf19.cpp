// STATUS: MATCH
// DOES: [Rendering] Sorts the parts of a group so that equal ones are next to each other and can be drawn together.
// NAME: sr::srAggregateStaticPrimitive::SortParts
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);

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
  volatile HandleEntry* q = p;
  TestNode* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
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
};

struct Mat3x4 {
  float basis[12];
  Mat3x4& operator=(const Mat3x4&);
};
struct __declspec(align(16)) Xf8d7520 : Mat3x4 {
  float m[12];
  int state;
  NodeRef node;
  Xf8d7520& operator=(const Xf8d7520& o);
  __forceinline void CopyFrom(const Xf8d7520& o) {
    Mat3x4::operator=(o);
    m[0] = o.m[0];
    m[1] = o.m[1];
    m[2] = o.m[2];
    m[3] = o.m[3];
    m[4] = o.m[4];
    m[5] = o.m[5];
    m[6] = o.m[6];
    m[7] = o.m[7];
    m[8] = o.m[8];
    m[9] = o.m[9];
    m[10] = o.m[10];
    m[11] = o.m[11];
    state = o.state;
    NodeRef* dst = &node;
    *dst = ResolvePre(&g_HandleTable[o.node.handle & 0xffff], o.node.handle);
  }
};

namespace sr {
struct srAggregateStaticPrimitive {
  virtual void vf00();
  char pad_4[0xdc];
  NodeRef* refs;
  int count;
  char pad_e8[8];
  Xf8d7520* xfs;
  void vf19();
};

// FUNCTION: 008d7b60
void srAggregateStaticPrimitive::vf19() {
  // Insertion sort keeps each primitive's transform alongside its node.
  NodeRef cur;
  Xf8d7520 tmp;
  int i = 1;
  int n = count;
  if (i < n) for (; i < count; i++) {
    cur = refs[i];
    tmp = xfs[i];
    int j;
    unsigned key = cur.handle;
    for (j = i; j > 0 && refs[j - 1].Get() > ResolveMid(&g_HandleTable[key & 0xffff], key); j--) {
      refs[j] = refs[j - 1];
      xfs[j].CopyFrom(xfs[j - 1]);
    }
    NodeRef* dst = &refs[j];
    *dst = ResolveMidV(&g_HandleTable[cur.handle & 0xffff], cur.handle);
    xfs[j] = tmp;
  }
}
}
