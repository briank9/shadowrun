// STATUS: MATCH
// DOES: [Bots] Finds the nearest known place for the minion of a bot, at least 30 m away from all characters.
// NAME: sr::srMission::FindMinionPlace
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
  Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
  float LengthSq() const { return x * x + y * y + z * z; }
};

struct Entity {
  bool Contains(const Vec3&, float);
  Vec3 GetPos();                                   // 0x59e740
};
struct HandleEntry { Entity* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Entity* Resolve(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Entity* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  HandleEntry e;
  ((volatile HandleEntry&)e).obj = o;
  ((volatile HandleEntry&)e).tag = t;
  unsigned __int64 a = ((volatile HandleEntry&)e).tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Loc {
  int block;                                       // +0
  int index;                                       // +4
  int pad_8[3];
  Vec3 pos;                                        // +0x14
  Loc();                                           // 0x5e6e40
};
struct Claimer {
  void Claim(const Vec3* p, int a, Loc* l, int b, int c);   // 0x595d60
};
struct World { char pad_0[0x3c0]; Claimer** cl; };
extern World* g_world;                             // 0x1279d80

struct HVec {
  int al;
  unsigned* first;
  unsigned* last;
  unsigned GetCount();                             // 0x58be40
  unsigned Size() const { return first == 0 ? 0 : last - first; }
};

__forceinline Entity* ResolveMid(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Entity* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Frame { char pad[0x24]; Vec3 position; };
struct Actor {
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##A) V4(n##B) V4(n##C) V4(n##D)
  V16(v0) V16(v1) V16(v2) V16(v3) V4(v4) V4(v5)
  virtual void v72();
  virtual Frame* GetFrame(Entity* e);
#undef V16
#undef V4
  char pad[0x60-4];
  unsigned handle;
};
struct ActorList {
  unsigned Size();
  Actor* Get(unsigned);
};
struct Query {
  char pad[0x120];
  HVec ents;
  char pad2[0x1c0-0x120-sizeof(HVec)];
  ActorList actors;
  bool Ai_FindNearestSafePoint(const Vec3& pos, Vec3& out);
};

// FUNCTION: 008b69c0
bool Query::Ai_FindNearestSafePoint(const Vec3& pos, Vec3& out)
{
  HVec* v = &ents;
  if (v->Size()) {
    float best = 0.0f;
    for (unsigned i = 0; i < v->GetCount(); i++) {
      unsigned* ph = &v->first[i];
      Entity* o = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
      if (o) {
        for (unsigned j = 0; j < actors.Size(); ++j) {
          Actor* actor = actors.Get(j);
          if (actor) {
            Entity* e = ResolveMid(&g_HandleTable[actor->handle & 0xffff], actor->handle);
            Vec3 p = actor->GetFrame(e)->position;
            float x = pos.x - p.x, y = pos.y - p.y, z = pos.z - p.z;
            if (Vec3(x,y,z).LengthSq() < 900.0f || o->Contains(p, 0.0f))
              goto skip;
          }
        }
        Vec3 a(pos);
        Vec3 p = o->GetPos();
        a.y = a.y * 3.0;
        p.y = p.y * 3.0;
        float d = (p - a).LengthSq();
        if (d < best || best == 0.0f) {
          out = o->GetPos();
          best = d;
        }
      }
  skip:;
    }
    if (best > 0.0f) {
      Loc l;
      (*g_world->cl)->Claim(&out, 4, &l, 1, 1);
      if (l.index != -1) { out = l.pos; return true; }
    }
  }
  return false;
}
