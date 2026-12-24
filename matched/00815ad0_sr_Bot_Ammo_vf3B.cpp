// STATUS: 97.6% registers match (w-scale tail duplicated into both arms + barriers, pin on best). w align(8) + plain slots array kept in memory by a dead ExtUseS. Left: frame slots (best/l0/sel, o spill, IV, e and slots packed differently).
// DOES: [Bots] Scores the bot's wish to fetch ammo: a cheap usable ammo entry if the bot carries less than its maximum, otherwise the nearest ammo for its two weapons, weighted by how empty each one is. Remembers the chosen target.
#include <intrin.h>

// Keep the time in an XMM register for the comparison.
template<class T> __forceinline T Tn(T x) { return x ? x : x; }

#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)

struct Vec3 { float x, y, z; Vec3() {} Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {} };
struct __declspec(align(16)) Mat {
  float m[9];
  Vec3 pos;                                   // +0x24
};
float Dist_WeightedSquared(const Vec3* a, const Vec3* b);   // 0x5cd700

struct Node {
  V16(s0) V16(s1)
  virtual void s32(); virtual void s33(); virtual void s34();
  virtual Mat* GetXform(Mat* out);            // +0x8c
  unsigned h;                                 // +0x4
  bool CanActivate();                         // 0x8d1180
};

struct Slot { char pad_0[0x580]; float lo; float hi; };
struct Pair { int a, b; Pair(const Pair& o) : a(o.a), b(o.b) {} };
struct El { char pad_0[0x10]; float cost; };

struct Brain {
  char pad_0[0x254];
  Slot* slot[3];                              // +0x254
  int cur[2];                                 // +0x260
  int max[2];                                 // +0x268
  char pad_270[0x2a8 - 0x270];
  Pair p0;                                    // +0x2a8
  Pair p1;                                    // +0x2b0
  char pad_2b8[0x2ec - 0x2b8];
  El* begin;                                  // +0x2ec
  El* end;                                    // +0x2f0
  char pad_2f4[0x338 - 0x2f4];
  volatile int n338;
  volatile int n33c;
  int Count();                                // 0x8158e0
  Node* GetEntry(int i);                      // 0x815a20
  Node* FindNearest(int i);                   // 0x953540
  int Size() const { if (begin == 0) return 0; return (int)(end - begin); }
};

struct Info { char pad_0[0x24]; Vec3 pos; };

struct Obj {
  V16(a0) V16(a1) V16(a2) V16(a3) V16(a4) V16(a5) V16(a6)   // 0..111
  virtual void a112(); virtual void a113(); virtual void a114();
  virtual Info* GetInfo();                    // +0x1cc
  char pad_8[0x30 - 8];
  double time;                                // +0x30
  char pad_38[0x1d8 - 0x38];
  Brain* brain;                               // +0x1d8
  double Time() const { return time; }
  float Lookup(Pair p);                       // 0x778540
  float ScaleIfActive(void* who, float f, const Vec3* v);   // 0x774780
};

struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* ResolveMid(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct HA { unsigned h; };
struct HB { unsigned h; Node* GetValueIfValid(); }; // 0x8159d0

void ExtUseF(float*); void ExtUseS(Slot**);
namespace sr {
struct Bot_Ammo {
  virtual void v0();
  char pad_4[0x20 - 4];
  unsigned h;          // +0x20
  char pad_24[0x28 - 0x24];
  bool flag;           // +0x28
  float f2c;           // +0x2c
  char pad_30[0x40 - 0x30];
  HA a;                // +0x40
  HB b;                // +0x44
  int mode;            // +0x48
  int idx;             // +0x4c
  float f50;           // +0x50
  float vf3B();
};

// FUNCTION: 00815ad0
float Bot_Ammo::vf3B()
{
  Obj* o = ResolveMid(&g_HandleTable[h & 0xffff], h);
  Brain* br = o->brain;
  if (Tn(o->time) < f50 + 10.0) return 0;
  b.h = 0;
  idx = -1;
  float best = 100.0f;
  int used = br->n338;
  int maximum = br->n33c;
  if (used < maximum && br->Size() > 0) {
    for (int i = 0; i < br->Count(); i++) {
      if (br->begin[i].cost < best) {
        Node* n = br->GetEntry(i);
        if (n && n->CanActivate()) {
          b.h = n->h;
          { float& q = best; q = br->begin[i].cost; }
          idx = i;
        }
      }
    }
    if (idx != -1) {
      Node* n = b.GetValueIfValid();
      Mat m;
      Mat* mp = n->GetXform(&m);
      volatile float f = f2c;
      return o->ScaleIfActive(this, f, &mp->pos);
    }
  }
  __declspec(align(8)) float w[2];
  w[1] = 0;
  w[0] = 0;
  float l0 = o->Lookup(br->p0);
  float l1 = o->Lookup(br->p1);
  int sel = l0 > l1 ? 0 : 1;
  Node* nodes[2];
  Slot* slots[2];
  if (0) ExtUseS(slots);
  for (int i = 0; i < 2; i++) {
    Node* n = br->FindNearest(i);
    nodes[i] = n;
    if (n == 0) continue;
    Slot* s = br->slot[i];
    slots[i] = s;
    if (s == 0) continue;
    float r = (float)br->cur[i] / (float)br->max[i];
    if (r < s->hi) {
      if (r < s->lo) { w[i] = f2c; _ReadWriteBarrier(); if (i != sel) w[i] *= 0.75; }
      else {
        _ReadWriteBarrier(); // The original reloads both bounds for interpolation.
        float t = (r - s->lo) / (s->hi - s->lo);
        w[i] = t * f2c;
        _ReadWriteBarrier();
        if (i != sel) w[i] *= 0.75;
      }
    }
  }
  if (w[0] == w[1] && w[0] == 0.0f) return 0;
  if (w[0] < w[1]) {
    mode = 1;
    Node* n = nodes[1];
    if (!flag) { if (n) a.h = n->h; else a.h = 0; }
    Mat m;
    Vec3 pos(n->GetXform(&m)->pos);
    float d = Dist_WeightedSquared(&pos, &o->GetInfo()->pos);
    if (d < 25.0) w[1] *= 2.0;
    return o->ScaleIfActive(this, w[1], &pos);
  } else {
    mode = 0;
    Node* n = nodes[0];
    if (!flag) { if (n) a.h = n->h; else a.h = 0; }
    Mat m;
    Vec3 pos(n->GetXform(&m)->pos);
    float d = Dist_WeightedSquared(&pos, &o->GetInfo()->pos);
    if (d < 25.0) w[0] *= 2.0;
    return o->ScaleIfActive(this, w[0], &pos);
  }
}
}
