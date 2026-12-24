// STATUS: MATCH
// DOES: [AI] Probably: builds the list of dangerous areas the path search of the AI has to avoid.
// NAME: sr::srAI::CollectDangerAreas
#include <math.h>
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  float LengthSq() const { return x * x + y * y + z * z; }
  float Length() const { return sqrtf(LengthSq()); }
};
struct Color { int v; Color* Set(int c); };     // 0x4e8df0

namespace gaia {
struct AIMap_PositionInfo {
  void* field_04;
  Vec3 pos;
  float f14;
  int f18;
  short f1c;
  Color color;
  AIMap_PositionInfo(const Vec3& p, float radius, int kind) {
    color.Set(0xff);
    pos.x = p.x; pos.y = p.y; pos.z = p.z;
    f14 = radius;
    f18 = kind;
    field_04 = 0;
    f1c = 0;
  }
  virtual ~AIMap_PositionInfo();               // 0x5e6e10
};
}
struct PIVec {
  void PushBack(const gaia::AIMap_PositionInfo& p);   // 0x599960
};

struct Loc {
  int block;
  int index;
  int pad_8[3];
  Vec3 pos;                                        // +0x14
  Loc();                                           // 0x5e6e40
};
struct Claimer {
  void Claim(const Vec3* p, int a, Loc* l, int b, int c);   // 0x595d60
};
float Dist_WeightedSquared(const Vec3* a, const Vec3* b);   // 0x5cd700

struct Cache;
struct CacheIter {
  Cache* cache;
  int pos;
  CacheIter(Cache* c) : cache(c), pos(0) {}
  void Reset();          // 0x480c70
  struct Entry* Next();  // 0x480de0
  void Release();        // 0x480d20
};
struct Entry { char pad_0[0x60]; unsigned handle; char pad_64[0xa0 - 0x64]; unsigned short fa0; unsigned short Count() const { return fa0; }; };

struct World {
  char pad_0[0x19c];
  char cache[0x3c0 - 0x19c];
  Claimer** cl;
  Claimer*& GetClaimer() { return *cl; }
};
extern World* g_world;                             // 0x1279d80

struct Target {
  char pad_0[0x4c];
  float radius;
  char pad_50[0xb4 - 0x50];
  Vec3 pos;
  Vec3 GetPos();                                   // 0x59e740
  Vec3 GetExtent();                                // 0x59ee80
};
struct HandleEntry { Target* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Target* ResolveMid(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Target* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct HList { char pad_0[0x104]; unsigned* first; unsigned* last; };
extern HList* g_targets;                           // 0x1279348

struct Config { char pad_0[0x1e8]; bool b1e8; char pad_1e9[0x31f - 0x1e9]; bool b31f; };
struct Frame { char pad[0x24]; Vec3 position; };

namespace sr {
struct srAI {
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##A) V4(n##B) V4(n##C) V4(n##D)
  V16(v0) V16(v1) V16(v2) V16(v3) V16(v4) V16(v5) V16(v6)
  virtual void v112(); virtual void v113(); virtual void v114();
  virtual Frame* GetFrame();                       // 0x1cc
  const Vec3& GetPosition() { return GetFrame()->position; }
#undef V16
#undef V4
  char pad_4[0x1d8 - 4];
  Config* cfg;
  Config* GetConfig() const { return cfg; }
  void vf9C(PIVec* out);
};

// FUNCTION: 0077a8e0
void srAI::vf9C(PIVec* out)
{
  CacheIter it((Cache*)g_world->cache);
  it.Reset();
  for (Entry* e = it.Next(); e != 0; e = it.Next()) {
    Target* o = ResolveMid(&g_HandleTable[e->handle & 0xffff], e->handle);
    if (o && e->Count() != 0) {
      Vec3 pos(o->pos);
      pos.y += 0.5;
      Loc l;
      Claimer* c = g_world->GetClaimer();
      c->Claim(&pos, 0, &l, 1, 1);
      if (Dist_WeightedSquared(&l.pos, &GetPosition()) < 900.0) {
        Color c1;
        c1.Set(0xfe);
        float r = o->radius;
        gaia::AIMap_PositionInfo p1(l.pos, r, -2);
        out->PushBack(p1);
        Config* cf = GetConfig();
        if (cf->b1e8) {
          Color c2;
          c2.Set(0xfe);
          float r2 = o->radius * 0.5;
          out->PushBack(gaia::AIMap_PositionInfo(l.pos, r2, 3));
        }
      }
    }
    it.Release();
  }
  if (GetConfig()->b31f) {
    HList* t = g_targets;
    unsigned* p = t->first;
    unsigned* end = t->last;
    while (p != end) {
      Target* o = ResolveMid(&g_HandleTable[*p & 0xffff], *p);
      Loc l;
      Claimer* c = g_world->GetClaimer();
      c->Claim(&o->GetPos(), 0, &l, 1, 1);
      Color c3;
      c3.Set(0xfe);
      float r = o->GetExtent().Length();
      gaia::AIMap_PositionInfo p3(l.pos, r, -2);
      out->PushBack(p3);
      ++p;
    }
  }
}
}
