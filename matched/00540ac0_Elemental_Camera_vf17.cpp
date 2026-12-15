// STATUS: 99.7% world(0,1) element: first two products emitted in swapped order (commutative SSE2 canonicalisation); accessor mix per element found by sink search matched/scratch/big_2546_sink2.py
// Elemental::Camera::vf17(flags): refresh the local matrix from the pending one, then world = local * parent world
// (or world = local without a parent), then forward vf17 to every child.
struct Mat3x4 {
  float m[12];
  __forceinline float operator()(int k) const { return m[k]; }
  __forceinline const float& R(int k) const { return m[k]; }
  Mat3x4& operator=(const Mat3x4& o);              // 0x514b80
};

struct Element {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a();
  virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f(); virtual void v10();
  virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
  virtual void vf17(unsigned flags);
};
struct Cache;
struct CacheIter {
  Cache* cache;
  int pos;
  CacheIter(Cache* c) : cache(c), pos(0) {}
  void Reset();          // 0x480c70
  Element* Next();       // 0x480de0
  void Release();        // 0x480d20
};

struct XfObj {
  char pad_0[0x90];
  Mat3x4 world;                                    // 0x90
};
struct HandleEntry { XfObj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline XfObj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  XfObj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct XRef { unsigned h; XfObj* Get(); };       // 0x4ce200

namespace Elemental {
struct Camera {
  void* vptr;
  char pad_4[0xc];
  XRef parent;                                     // 0x10
  char pad_14[0x84 - 0x14];
  unsigned flags;                                  // 0x84
  char pad_88[0x90 - 0x88];
  Mat3x4 world;                                    // 0x90
  Mat3x4 pending;                                  // 0xc0
  Mat3x4 local;                                    // 0xf0
  char pad_120[0x150 - 0x120];
  char m_children[1];                              // 0x150
  void vf17(unsigned f);
};

// FUNCTION: 00540ac0
void Camera::vf17(unsigned f)
{
  if (flags & 2) {
    local = pending;
    flags &= ~2u;
  }
  if (!Resolve(&g_HandleTable[parent.h & 0xffff], parent.h)) {
    world = local;
  } else {
    const Mat3x4& p = parent.Get()->world;
    const float* a = local.m;
    float* r = world.m;
    const Mat3x4& la = local;
    r[0] = a[0] * p.m[0] + a[1] * p.m[3] + a[2] * p.m[6];
    r[3] = la(4) * p.m[3] + a[3] * p.m[0] + p(6) * a[5];
    r[6] = la(7) * p.R(3) + a[6] * p.m[0] + p(6) * a[8];
    r[9] = la.R(10) * p.m[3] + a[9] * p.m[0] + p(6) * a[11] + p.m[9];
    r[1] = a[0] * p(1) + (double)(p(4) * la(1)) + la.R(2) * p.R(7);
    r[4] = p.m[4] * a[4] + a[3] * p.m[1] + p.m[7] * a[5];
    r[7] = (double)(p(4) * a[7]) + la(6) * p(1) + p(7) * a[8];
    r[10] = (double)(p.R(4) * a[10]) + la(9) * p.R(1) + p(7) * a[11] + p.m[10];
    r[2] = a[1] * p.m[5] + a[0] * p.m[2] + p.m[8] * a[2];
    r[5] = a[4] * p.m[5] + a[3] * p.m[2] + p.m[8] * a[5];
    r[8] = a[7] * p.m[5] + a[6] * p.m[2] + p.m[8] * a[8];
    r[11] = a[10] * p.m[5] + a[9] * p.m[2] + p.m[8] * a[11] + p.m[11];
  }
  if (f & 4) {
    __declspec(align(8)) CacheIter it((Cache*)m_children);
    it.Reset();
    for (Element* e = it.Next(); e != 0; e = it.Next()) {
      e->vf17(f);
      it.Release();
    }
  }
}
}
