// STATUS: MATCH
// DOES: [AI] Per-frame update of a bot that takes cover: picks between cover and retreat, and uses Teleport or Smoke on the way.
// NAME: sr::Bot_TakeCover::Update
#include <math.h>
#define V1(n) virtual void v##n();
#define V10(n) V1(n##0) V1(n##1) V1(n##2) V1(n##3) V1(n##4) V1(n##5) V1(n##6) V1(n##7) V1(n##8) V1(n##9)

struct Vec3 {
  float x, y, z;
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
};
struct Flags {
  unsigned bits;
  Flags(const Flags&);
  bool Active() const { unsigned x = bits; x >>= 2; return x & 1; }
};
struct Position { char pad[0x24]; Vec3 pos; };
struct Goal { char pad[0x14]; Vec3 pos; };
struct Move {
  volatile int state;
  char pad4[0x6c - 4];
  bool running;
  bool HasGoal();
  Vec3 Distance();
  Flags GetFlags();
  bool FindWaypoint(int);
  Goal* GetGoal();
  float Range();
};
struct Area {
  V1(0) V1(1) V1(2)
  virtual bool Near(float);
  V1(4) V1(5) V1(6) V1(7) V1(8)
  virtual int Index();
  bool Contains(const Vec3&, int, bool*);
};
struct Bearing { float Angle(); };
struct Target {
  V1(0) V1(1) V1(2) V1(3)
  virtual bool Valid();
  char pad4[0x290 - 4];
  Bearing bearing;
  char pad291[0x440 - 0x291];
  bool flag;
};
struct Info {
  char pad[0x138];
  float value, high, low;   // +0x138
  char pad144[0x178 - 0x144];
  int mode;
  char pad17c[0x1e5 - 0x17c];
  bool retreat;
  char pad1e6;
  bool enabled;
  char pad1e8[0x44d - 0x1e8];
  bool blocked;
  bool HasSlot(const int&);
  float Ratio() { return (value - low)/(high - low); }
};

struct Actor {
  V10(0) V10(1) V10(2) V10(3) V10(4) V10(5) V10(6) V10(7)
  V1(80) V1(81) V1(82) V1(83) V1(84)
  virtual int GetType();
  V1(86) V1(87) V1(88) V1(89) V1(90) V1(91) V1(92)
  virtual float GetValue();
  V1(94) V1(95) V1(96) V1(97) V1(98) V1(99)
  V10(10) V1(110) V1(111) V1(112) V1(113) V1(114)
  virtual Position* GetPosition();
  V1(116) V1(117) V1(118) V1(119) V10(12) V1(130) V1(131)
  virtual Flags GetFlags();
  V1(133) V1(134) V1(135) V1(136)
  virtual void SetSpeed(float);
  V1(138) V1(139) V1(140) V1(141) V1(142) V1(143) V1(144) V1(145) V1(146) V1(147)
  virtual Target* GetTarget();
  char pad8[0x30 - 8];
  double time;
  char pad38[0x180 - 0x38];
  Area* area;
  char pad184[0x1cc - 0x184];
  bool cover;
  char pad1cd[0x1d8 - 0x1cd];
  Info* info;
  Move* GetMove();
  void SetDirection(const Vec3&);
  bool CanUse(int);
  void TryUse(int);
  void Clear(int);
  void Tick(int);
};
struct Timer {
  char pad[8];
  float last;
  bool pending;
  bool Ready(double*, float);
  __forceinline bool Check(const double& time) { double currentTime = time; return Ready(&currentTime, 1.0f); }
  void Reset(double time) { pending = false; last = (float)time; }
};
struct Hnd { unsigned h; Actor* Lookup(); };
struct Svc {
  V10(0) V10(1) V10(2) V1(30) V1(31) V1(32) V1(33) V1(34)
  virtual float GetSpeed(int key, int type);
};
extern Svc* g_svc;
namespace gaia {
struct State_nullLower {
  virtual bool vf32();
  char pad4[0x1c];
  Hnd hnd;
  int pad24;
  bool enabled;
  float pad2c;
  float scale;
};
}
namespace sr {
struct Bot_TakeCover : gaia::State_nullLower {
  char pad34[0x5c - 0x34];
  Timer first, second;
  char pad7c[0xb1 - 0x7c];
  bool done;
  bool vf32();
  void GoCover();
  void GoMove();
};

// FUNCTION: 008101b0
bool Bot_TakeCover::vf32()
{
  gaia::State_nullLower::vf32();
  if (enabled) {
    Actor* a = hnd.Lookup();
    Target* t = a->GetTarget();
    bool inside = false;
    Position* p = a->GetPosition();
    Area* area = a->area;
    bool near = area->Contains(p->pos, 3, &inside);
    if (!a->GetMove()->state) {
      bool move = a->info->retreat ||
          (a->info->mode == 2 && a->GetValue() < 0.6f) ||
          (t && t->Valid() && fabsf(t->bearing.Angle()) < 0.5235988f && a->info->mode == 1) ||
          (t && t->flag && a->area->Near(2.0f));
      if (move) {
        GoMove();
      } else if ((t && t->flag) || a->area->Near(2.0f)) {
        GoCover();
      } else if (near) {
        GoCover();
      }
    } else if (a->GetMove()->HasGoal()) {
      if (a->GetMove()->running && a->GetMove()->Distance().z > 8.0f)
        a->SetDirection(Vec3(0, 1, 0));
      if (a->info->enabled && !a->GetMove()->GetFlags().Active() && a->GetFlags().Active() &&
          a->CanUse(1) && first.Check(a->time) && a->GetMove()->FindWaypoint(0)) {
        first.Reset(a->time);
      } else if (a->info->enabled && a->CanUse(4) && second.Check(a->time) &&
                 (a->area->Near(1.0f) || inside) && a->area->Index() != 23) {
        a->TryUse(4);
        second.Reset(a->time);
      }
      bool atGoal;
      if (!done) {
        Goal* goal = a->GetMove()->GetGoal();
        Area* zone = a->area;
        if (zone->Contains(goal->pos, 6, &atGoal)) {
          GoCover();
          done = true;
        }
      }
    }
    if (a->info->retreat && a->area->Index() == 23)
      a->Clear(4);
    a->cover = true;
    if (a->GetMove()->HasGoal() && a->area->Near(2.0f) && a->info->Ratio() > 0.5f &&
        a->info->HasSlot(19) && !a->info->blocked && a->GetMove()->Range() > 10.0f)
      a->Tick(19);
    int type = a->GetType();
    float speed = g_svc->GetSpeed(3, type) * scale;
    a->SetSpeed(speed);
  }
  return true;
}
}
