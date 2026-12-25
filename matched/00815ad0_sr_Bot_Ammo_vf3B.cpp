// STATUS: MATCH (nodes, slots and ratio are arrays of two, one entry per weapon; the original keeps the frame room of ratio although its values live in registers)
// DOES: [Bots] Scores the bot's wish to fetch ammo: a cheap usable ammo entry if the bot carries less than its maximum, otherwise the nearest ammo for its two weapons, weighted by how empty each one is. Remembers the chosen target.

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

struct Slot {
  char pad_0[0x580];
  float lo;                                   // +0x580
  float hi;                                   // +0x584
  float Between(float r) const { return (r - lo) / (hi - lo); }
};
struct Pair { int a, b; Pair(const Pair& o) : a(o.a), b(o.b) {} };
struct Stock { int used, max; };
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
  Stock stock;                                // +0x338
  int Count();                                // 0x8158e0
  Node* GetEntry(int i);                      // 0x815a20
  Node* FindNearest(int i);                   // 0x953540
  int Size() const { if (begin == 0) return 0; return (int)(end - begin); }
};

struct Clk {
  double v;
  Clk(double d) : v(d) {}
  Clk(const Clk& o) : v(o.v) {}
  bool operator>(Clk o) const { return v > o.v; }
};
struct Info { char pad_0[0x24]; Vec3 pos; };

struct Obj {
  V16(a0) V16(a1) V16(a2) V16(a3) V16(a4) V16(a5) V16(a6)   // 0..111
  virtual void a112(); virtual void a113(); virtual void a114();
  virtual Info* GetInfo();                    // +0x1cc
  char pad_8[0x30 - 8];
  Clk time;                                   // +0x30
  char pad_38[0x1d8 - 0x38];
  Brain* brain;                               // +0x1d8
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
  if (a == b) return ((HandleEntry&)e).obj;
  return 0;
}

struct HA { unsigned h; };
struct HB { unsigned h; Node* GetValueIfValid(); }; // 0x8159d0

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
  float Weight() const { return f2c; }
  float vf3B();
};

// FUNCTION: 00815ad0
float Bot_Ammo::vf3B()
{
  Obj* o = ResolveMid(&g_HandleTable[h & 0xffff], h);
  Brain* br = o->brain;
  if (Clk(f50 + 10.0) > o->time) return 0;
  b.h = 0;
  idx = -1;
  float best = 100.0f;
  Stock st = br->stock;
  if (st.used < st.max && br->Size() > 0) {
    for (int i = 0; i < br->Count(); i++) {
      if (br->begin[i].cost < best) {
        Node* n = br->GetEntry(i);
        if (n && n->CanActivate()) {
          b.h = n->h;
          best = br->begin[i].cost;
          idx = i;
        }
      }
    }
    if (idx != -1) {
      Node* n = b.GetValueIfValid();
      Mat m;
      Mat* mp = n->GetXform(&m);
      return o->ScaleIfActive(this, Weight(), &mp->pos);
    }
  }
  float w[2];
  w[1] = 0;
  w[0] = 0;
  float l0 = o->Lookup(br->p0);
  float l1 = o->Lookup(br->p1);
  int sel = l0 > l1 ? 0 : 1;
  Node* nodes[2];
  Slot* slots[2] = { 0, 0 };
  float ratio[2];
  for (int i = 0; i < 2; i++) {
    Node* n = br->FindNearest(i);
    nodes[i] = n;
    if (n == 0) continue;
    Slot*& s = slots[i];
    s = br->slot[i];
    if (s == 0) continue;
    float& r = ratio[i];
    r = (float)br->cur[i] / (float)br->max[i];
    if (r < s->hi) {
      if (r < s->lo) w[i] = f2c;
      else { float t = s->Between(r); w[i] = t * f2c; }
      if (i != sel) w[i] *= 0.75;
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
