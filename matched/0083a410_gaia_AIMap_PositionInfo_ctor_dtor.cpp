// STATUS: MATCH
// DOES: [AI] Sends a bot to a spot from which it can shoot its target, without using the firing places of the squad.
// NAME: sr::State_MoveToFire::StartMoveFree
// Build movement waypoints and choose the pursuit mode for the current target.
#define V10(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3(); virtual void a##4(); \
  virtual void a##5(); virtual void a##6(); virtual void a##7(); virtual void a##8(); virtual void a##9();
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
};
inline const Vec3& MaxV() {
  static Vec3 v(3.402823466e+38F, 3.402823466e+38F, 3.402823466e+38F);
  return v;
}
struct Color { int v; Color* Set(int c); };     // 0x4e8df0

namespace gaia {
struct AIMap_PositionInfo {
  void* field_04;
  Vec3 pos;
  float f14;
  int f18;
  short f1c;
  Color color;
  AIMap_PositionInfo(const Vec3&, float, int, const Color&); // 0x598a20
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

struct Tmp {
  int x;
  int a, b, c, d, e;
  Tmp() : a(0), b(0), c(0), d(0), e(0) {}
  ~Tmp();                                      // 0x599460
  void PushBack(const gaia::AIMap_PositionInfo& p);   // 0x599960
};
struct R { int v; R(); R(const R& o); };
struct Sub { char pad_0[0x24]; Vec3 pos; };
struct Info { float Distance(); };           // 0x5cea10
struct Target {
  char pad_0[0x74];
  Vec3 pos;
  char pad_80[0xe0 - 0x80];
  bool Flag0x443();                        // 0x5ce760
  Info* GetInfo();                         // 0x5bd860
  Sub* GetFrame();                         // 0x5bd820
  Sub se0;                                 // +0xe0
  Sub s110;                                // +0x110
  char pad_140[0x444 - 0x140];
  bool b444;                               // +0x444
  bool Flag0x442();                        // 0x5ce750
};
struct Move {
  void TryExecute(Vec3* a, Vec3* b, int c, const R& r, Tmp* t, float f, int x, int y, int z);  // 0x5f0140
};
struct Range { float lo, hi; };
struct ActorType { int pad[2]; int kind; };
struct Actor {
  V10(v0) V10(v1) V10(v2) V10(v3) V10(v4) V10(v5) V10(v6) V10(v7) V10(v8) V10(v9)
  virtual void v100(); virtual void v101(); virtual void v102();
  virtual unsigned* GetHandlePtr();                   // 0x19c
  virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107();
  virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111();
  virtual void v112(); virtual void v113(); virtual void v114();
  virtual Sub* GetSub();                             // 0x1cc
  virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119();
  V10(v12)
  virtual Range* GetRange();                         // 0x208
  virtual void v131();
  virtual R MakeR();                                 // 0x210
  virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136();
  virtual void v137(); virtual void v138(); virtual void v139();
  virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143();
  virtual void v144(); virtual void v145(); virtual void v146();
  virtual Target* GetTarget(int);                    // 0x24c
  virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151();
  virtual void v152(); virtual void v153(); virtual void v154();
  virtual void Fill(Tmp* t);                         // 0x26c
  virtual void v156();
  virtual bool CanPursue();                        // 0x274
  bool HasMoveTarget();                            // 0x770060
  bool Validate(int, const Vec3*);                 // 0x7729f0
  char pad_4[0x184 - 4];
  ActorType* type;
  char pad_188[0x390 - 0x188];
  float radius;
  Move* GetMove();                                   // 0x5bdcd0
};
#undef V10
struct Path {
  void ClearMatchingObjRefs(Actor* actor);          // 0x5a5180
};

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* ResolveH(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
struct State {
  char pad_0[0x20];
  unsigned handle20;
  char pad_24[0x7c - 0x24];
  int mode;
  bool flag80;
  char pad_81[0x98 - 0x81];
  float scale;
  unsigned char option;
  void Update(bool check, bool force);
};

// FUNCTION: 0083a410
void State::Update(bool check, bool force) {
  Actor* act = (Actor*)ResolveH(&g_HandleTable[handle20 & 0xffff], handle20);
  unsigned* hp = act->GetHandlePtr();
  Path* path = (Path*)ResolveH(&g_HandleTable[*hp & 0xffff], *hp);
  bool hasTarget = act->HasMoveTarget();
  Target* t = act->GetTarget(1);
  if (!t) return;

  Tmp tmp;
  act->Fill(&tmp);
  {
    Color c1;
    c1.Set(0xfe);
    Sub* s = (t->Flag0x442() || t->b444) ? &t->se0 : &t->s110;
    float radius = act->GetRange()->lo;
    tmp.PushBack(gaia::AIMap_PositionInfo(s->pos, radius, force ? 100 : 2));
  }

  float lo = act->GetRange()->lo;
  float hi = act->GetRange()->hi;
  ActorType* type = act->type;
  int kind = type->kind;
  if (kind == 4) {
    lo = scale * lo;
    hi = scale * hi;
  }
  float limit = 20.0f;
  if (hi < limit) limit = hi;
  double scaled = 2.5 * lo;
  float distance = (float)(scaled < limit ? limit : scaled);
  distance *= 0.9f;

  if (hasTarget && act->Validate(option, &MaxV()) && check && (flag80 || force)) {
    Color c;
    c.Set(0xfe);
    float radius = act->radius;
    Sub* origin = act->GetSub();
    tmp.PushBack(gaia::AIMap_PositionInfo(origin->pos, radius, 100, c));
    path->ClearMatchingObjRefs(act);
  }

  if (force) return;
  if (flag80) {
    Color c;
    c.Set(0xfe);
    Sub* origin = act->GetSub();
    tmp.PushBack(gaia::AIMap_PositionInfo(origin->pos, 3.0f, 6, c));
    path->ClearMatchingObjRefs(act);
    Sub* s = (t->Flag0x442() || t->b444) ? &t->se0 : &t->s110;
    act->GetMove()->TryExecute(&t->pos, &s->pos, 1, act->MakeR(), &tmp, distance, 1, 0, 0);
    flag80 = false;
  } else if (!t->Flag0x442() || !t->Flag0x443() || !act->CanPursue()) {
    mode = t->Flag0x442() ? 3 : 2;
    Color c;
    c.Set(0xfe);
    Sub* origin = act->GetSub();
    tmp.PushBack(gaia::AIMap_PositionInfo(origin->pos, 3.0f, 6, c));
    path->ClearMatchingObjRefs(act);
  } else {
    if (hi < t->GetInfo()->Distance() || lo > t->GetInfo()->Distance()) {
      Color c;
      c.Set(0xfe);
      Sub* origin = act->GetSub();
      tmp.PushBack(gaia::AIMap_PositionInfo(origin->pos, 3.0f, 6, c));
      mode = 4;
      path->ClearMatchingObjRefs(act);
      Sub* s = t->GetFrame();
      act->GetMove()->TryExecute(&t->pos, &s->pos, 1, act->MakeR(), &tmp, distance, 1, 0, 0);
    }
  }
}
