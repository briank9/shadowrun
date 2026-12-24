// STATUS: MATCH
// DOES: [AI] Picks how the bot moves in a fight: up to its target, around it or away, by the range of its weapon.
// NAME: sr::Bot_MoveToFire::StartMove
// The state builds a list of map positions and selects a movement mode.
#define V10(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3(); virtual void a##4(); \
  virtual void a##5(); virtual void a##6(); virtual void a##7(); virtual void a##8(); virtual void a##9();
struct Vec3 { float x, y, z; Vec3() {} Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {} };
struct Color { int v; Color* Set(int c); };     // 0x4e8df0
extern float g_Two;                            // 0xf0b094
extern float g_Twenty;                         // 0xf2a96c

namespace gaia {
struct AIMap_PositionInfo {
  void* field_04;
  Vec3 pos;
  float f14;
  int f18;
  short f1c;
  Color color;
  __forceinline AIMap_PositionInfo(const Vec3& p) {
    color.Set(0xff);
    pos.x = p.x; pos.y = p.y; pos.z = p.z;
    f14 = g_Two;
    f18 = 6;
    field_04 = 0;
    f1c = 0;
  }
  AIMap_PositionInfo(const Vec3&, float, int, const Color&); // 0x598a20
  virtual ~AIMap_PositionInfo();               // 0x5e6e10
};
}

struct Positions {
  int x;
  int a, b, c, d; volatile int e;
  Positions() : a(0), b(0), c(0), d(0), e(0) {}
  ~Positions();                                      // 0x599460
  void PushBack(const gaia::AIMap_PositionInfo& p);   // 0x599960
};
struct Request { int v; Request(); Request(const Request& o); };
struct Sub { char pad_0[0x24]; Vec3 pos; };

struct Object;
struct Handle {
  unsigned id;
  Object* Get();                            // 0x5bf2d0
};
struct Target {
  char pad_0[0x1c];
  Handle handle;
  char pad_20[0xe0 - 0x20];
  Sub se0, s110;
  char pad_140[0x158 - 0x140];
  float height;
  char pad_15c[0x168 - 0x15c];
  int mode;
  char pad_16c[0x32c - 0x16c];
  float distanceSquared;
  char pad_330[0x444 - 0x330];
  bool b444, b445, b446;
  bool Flag0x442();                        // 0x5ce750
  bool CheckTimeElapsed(double);           // 0x5cfe00
  Handle GetHandle() { return handle; }
  Sub* GetSub() { return (Flag0x442() || b444) ? &se0 : &s110; }
};
struct Range { float lo, hi; };
struct Settings {
  char pad0[0x560];
  Range range;
};
struct Ground {
  char pad0[0x14c];
  float f14c;
  char pad150[0x1e8 - 0x150];
  bool b1e8;
  char pad1e9[0x254 - 0x1e9];
  Settings* settings;
  char pad258[0x31d - 0x258];
  bool b31d;
};
struct Move {
  void TryExecute(Vec3* a, Vec3* b, int c, const Request& r, Positions* t, float f, int x, int y, int z);  // 0x5f0140
};
struct State;
struct Actor {
  V10(v0) V10(v1) V10(v2) V10(v3) V10(v4) V10(v5) V10(v6) V10(v7) V10(v8) V10(v9)
  V10(v10)
  virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114();
  virtual Sub* GetSub();                   // 0x1cc
  virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119();
  V10(v12)
  virtual void v130();
  virtual void v131();
  virtual Request MakeRequest();                       // 0x210
  virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136();
  virtual void v137(); virtual void v138(); virtual void v139();
  virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143();
  virtual void v144(); virtual void v145(); virtual void v146();
  virtual Target* GetTarget(int);          // 0x24c
  virtual void v148();
  virtual void w149(); virtual void w150(); virtual void w151(); virtual void w152();
  virtual void w153(); virtual void w154();
  virtual void Fill(Positions* t);               // 0x26c
  virtual void Fill2(Positions* t);              // 0x270
  char pad_4[0x1d8 - 4];
  void EnsureRegistered(Object*);          // 0x5c3dc0
  Ground* ground;                          // +0x1d8
  __forceinline Ground* GetGround() { return ground; }
  Move* GetMove();                         // 0x5bdcd0
  void Forward(State* s, Positions* t);           // 0x774860
};

struct HandleEntry { Actor* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Actor* Resolve(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Actor* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct State {
  char pad_0[0x20];
  unsigned h;                              // +0x20
  char pad_24[0x54 - 0x24];
  float scale;
  void UpdateMovement();
};

// FUNCTION: 0080d8a0
void State::UpdateMovement() {
  Actor* act = Resolve(&g_HandleTable[h & 0xffff], h);
  Ground* ground = act->ground;
  Target* t = act->GetTarget(1);
  if (!t) return;
  t->CheckTimeElapsed(0.0);
  if (!ground->settings) return;

  Sub* origin = act->GetSub();
  Vec3 start;
  start.x = origin->pos.x;
  start.y = origin->pos.y;
  float z = origin->pos.z;
  Ground* current = act->ground;
  start.z = z;
  start.y -= current->f14c;
  Sub* destination = t->GetSub();
  Vec3 end;
  end.x = destination->pos.x;
  end.y = destination->pos.y;
  end.z = destination->pos.z;
  end.y -= t->height;

  Positions positions;
  act->Fill(&positions);
  act->Fill2(&positions);
  {
    Color c;
    c.Set(0xfe);
    positions.PushBack(gaia::AIMap_PositionInfo(start));
  }

  Range range = ground->settings->range;
  float limit = range.hi < 30.0 ? range.hi : 30.0f;
  double scaled = range.lo * 2.5;
  float distance = (float)(scaled < limit ? limit : scaled);
  distance *= 0.9f;
  bool special = false;
  bool active = t->b446;
  if (active || (act->ground->b1e8 && t->distanceSquared < 225.0 &&
                  (t->mode == 1 || t->mode == 2))) {
    special = true;
    distance = scale * 3.0f;
    if (scale > 4.0f) {
      distance = g_Twenty;
      if (t->GetHandle().Get() && t->b446) {
        act->EnsureRegistered(t->GetHandle().Get());
      }
    }
  } else {
    Color color;
    color.Set(0xfe);
    positions.PushBack(gaia::AIMap_PositionInfo(t->GetSub()->pos, range.lo, 2, color));
  }
  act->Forward(this, &positions);
  if (range.lo > 10.0f || (!special && act->GetGround()->b31d &&
      t->distanceSquared < range.hi * range.hi && !t->b446)) {
    act->GetMove()->TryExecute(&start, &end, 2, act->MakeRequest(), &positions, distance, 1, 0, 0);
  } else if (t->b446) {
    act->GetMove()->TryExecute(&start, &end, 6, act->MakeRequest(), &positions, distance, 1, 0, 0);
  } else {
    act->GetMove()->TryExecute(&start, &end, 1, act->MakeRequest(), &positions, distance, 1, 0, 0);
  }
}
