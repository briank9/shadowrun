// STATUS: MATCH
// DOES: [AI] Rates how much a bot wants to cast Strangle: at a target in range, or to guard its artifact; not when it already has enough crystals.
// NAME: sr::Bot_Strangle::GetDesire
struct Vec3 {
  float x, y, z;
  bool operator==(const Vec3& v) const;
  Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
const Vec3& Vec3_GetFloatMaxStatic();
struct Timer { bool Check(const float& now, float interval); };
#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
struct __declspec(align(16)) Frame { float rotation[9]; Vec3 pos; };
struct Team { unsigned id; };
struct TeamTable { bool Check(const Team&); };
struct Group { char pad[0x80]; TeamTable teams; };
struct GroupHandle { Group* Resolve(); };
struct Entry {
  V16(a) V16(b)
  virtual void v32(); virtual void v33(); virtual void v34();
  virtual Frame GetFrame();
  char pad4[0x44c - 4];
  GroupHandle group;
  bool HasGroup();
};
struct EntryHandle { Entry* Lookup(); };
struct World {
  V16(a) V16(b) V16(c)
  virtual void v48(); virtual void v49();
  __forceinline bool SameTeam(const Team& t) { unsigned id = t.id; return id == GetTeam().id; }
  virtual Team GetTeam();                      // 0xc8
  V16(d) V16(e) V16(f) V16(g) V16(h) V16(i) V4(j)
  virtual EntryHandle* GetEntry(int);          // 0x25c
  virtual void v152();
  virtual int Count();                         // 0x264
};
extern World* g_world;
struct Navigation {
  bool CheckFew(const Vec3&);
  Vec3 Nearest(const Vec3&);
};
extern Navigation* g_navigation;
struct Actor {
  char pad0[0x94];
  Vec3 pos;
  char padA0[0x173 - 0xa0];
  bool b173;
  char pad174[0x208 - 0x174];
  int count;
};
struct Buffer { Vec3 pos; float distSq; };
struct Target {
  char pad0[0x468];
  int state;
  Buffer* Select();
  bool Flag443();
};
struct Obj {
  V16(a) V16(b) V16(c) V16(d) V16(e) V4(f)
  virtual void v84();
  virtual const Team& GetTeam();               // 0x154
  V16(g) V4(h) V4(i) V4(j)
  virtual void v114();
  virtual Frame* GetFrame();                   // 0x1cc
  V16(k) V16(l)
  virtual void v148();
  virtual Target* GetTarget(int);              // 0x254
  char pad8[0x30 - 8];
  double now;
  char pad38[0x1d8 - 0x38];
  Actor* actor;
  bool CanUseActionSlot(int);
  float ScaleIfActive(void*, float, const Vec3&);
  int Query(int id);
  int CheckPoint(const Vec3&, int&, const Vec3&, bool, bool&);
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}



namespace sr {
struct Bot_Strangle {
  char pad0[0x20];
  unsigned h;
  char pad24[8];
  float weight;
  char pad30[0x10];
  bool useTarget;
  float delay;
  float range;
  int limit;
  Timer timer;
  char pad51[0x60 - 0x51];
  double last;
  char pad68;
  bool ready;
  int query;
  char pad70[0x10];
  Vec3 goal;
  float vf3B();
};

// FUNCTION: 008082a0
float Bot_Strangle::vf3B() {
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o->now - last < delay || o->actor->count >= limit || !o->CanUseActionSlot(3))
    return 0;
  if (!timer.Check((float)o->now, 1.0f)) return 0;
  Target* t = o->GetTarget(1);
  if (t && t->state < 9 && useTarget) {
    float d = t->Select()->distSq;
    if (d < range * 0.8999999761581421 * range * 0.8999999761581421 &&
      t->Select()->distSq > 25.0 && t->Flag443()) {
      goal = Vec3_GetFloatMaxStatic();
      return weight;
    }
  }
  if (goal == Vec3_GetFloatMaxStatic()) {
    ready = false;
    World* world = g_world;
    if (world->Count()) {
      Entry* e = world->GetEntry(0)->Lookup();
      if (e) {
        if (!e->HasGroup() && world->SameTeam(o->GetTeam())) {
          goal = e->GetFrame().pos;
          goal.y += 0.30000001192092896;
          if (!g_navigation->CheckFew(goal))
            goal = Vec3_GetFloatMaxStatic();
        } else if (e->HasGroup()) {
          Group* group = e->group.Resolve();
          if (group->teams.Check(o->GetTeam()))
            goal = g_navigation->Nearest(o->GetFrame()->pos);
        }
      }
    }
  } else if (query != -1) {
    switch (o->Query(query)) {
      case 0:
      case 3:
        query = -1;
        goal = Vec3_GetFloatMaxStatic();
        ready = false;
        break;
      case 1:
        query = -1;
        ready = true;
        break;
    }
  } else {
    int flags = 0;
    query = o->CheckPoint(goal, flags, o->actor->pos, o->actor->b173, ready);
  }
  if (ready) {
    float value = weight;
    return o->ScaleIfActive(this, value, Vec3_GetFloatMaxStatic());
  }
  return 0;
}
}
