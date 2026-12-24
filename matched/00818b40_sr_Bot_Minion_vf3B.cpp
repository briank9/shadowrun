// STATUS: MATCH
// DOES: [AI] Rates how much a bot wants to summon a minion: next to a slow target, or at a safe spot nearby to guard it.
// NAME: sr::Bot_Minion::GetDesire
struct Vec3 {
  float x, y, z;
  bool operator==(const Vec3& v) const;
  Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
  float LengthSquared() const;
};
const Vec3& Vec3_GetFloatMaxStatic();
struct Timer { bool Check(const float& now, float interval); };
struct Frame { char pad0[0x24]; Vec3 pos; };
struct Navigation { bool FindNearestSafePoint(const Vec3& start, Vec3& out); };
extern Navigation* g_navigation;
struct Actor {
  char pad0[0x94];
  Vec3 pos;
  char padA0[0x173 - 0xa0];
  bool b173;
  char pad174[0x3fd - 0x174];
  bool b3FD;
};
struct Target {
  char pad0[0x148];
  bool active;
  Vec3 velocity;
  char pad158[0x468 - 0x158];
  int state;
  char pad46C[0x492 - 0x46c];
  bool b492;
  bool Flag442();
  bool Flag443();
};
struct Slots { int pad[3]; int count; };
#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
struct Rules {
  V16(a) V16(b) V16(c) V16(d) V16(e) V16(f)
  V4(g) V4(h)
  virtual void v104(); virtual void v105();
  virtual bool Enabled();
};
extern Rules* g_rules;
struct Obj {
  V16(a) V16(b) V16(c) V16(d) V16(e) V16(f) V16(g)
  virtual void v112(); virtual void v113(); virtual void v114();
  virtual Frame* GetFrame();
  V16(h) V16(i)
  virtual void v148();
  virtual Target* GetTarget(int);
  char pad8[0x30 - 8];
  double now;
  char pad38[0x184 - 0x38];
  Slots* slots;
  char pad188[0x1d8 - 0x188];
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
struct Bot_Minion {
  char pad0[0x20];
  unsigned h;
  int pad24;
  bool active;
  float weight;
  char pad30[0x10];
  Timer timer;
  char pad41[0x50 - 0x41];
  double last;
  bool b58, useTarget, ready;
  int query;
  float time;
  Vec3 goal;
  float vf3B();
};

// FUNCTION: 00818b40
float Bot_Minion::vf3B() {
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  Actor* a = o->actor;
  if (!g_rules->Enabled() || !o->CanUseActionSlot(0) || a->b3FD) return 0;
  if (!timer.Check((float)o->now, 1.0f)) return 0;
  Target* t;
  if (active && ((b58 && o->now - last < 0.5) || !b58)) goto score;
  t = o->GetTarget(1);
  if (t && t->active && t->state < 9 && t->b492 && o->slots->count >= 1 &&
      t->Flag442() && t->Flag443() && t->velocity.LengthSquared() < 4.0f) {
    useTarget = true;
  score:
    float value = weight;
    return o->ScaleIfActive(this, value, Vec3_GetFloatMaxStatic());
  }
  if (goal == Vec3_GetFloatMaxStatic()) {
    Frame* frame = o->GetFrame();
    if (!g_navigation->FindNearestSafePoint(frame->pos, goal))
      goal = Vec3_GetFloatMaxStatic();
    ready = false;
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
    useTarget = false;
    float value = weight;
    return o->ScaleIfActive(this, value, Vec3_GetFloatMaxStatic());
  }
  return 0;
}
}
