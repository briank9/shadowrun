// STATUS: MATCH
// DOES: [AI] Per-frame update of the watch: goes to the place where the opponent was last seen and lets the view wander.
// NAME: sr::State_Cover::Update
#include <float.h>
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
#include <math.h>
#define V1(n) virtual void v##n();
#define V10(n) V1(n##0) V1(n##1) V1(n##2) V1(n##3) V1(n##4) V1(n##5) V1(n##6) V1(n##7) V1(n##8) V1(n##9)

struct Vec3 { float x, y, z; Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
  bool Equal(const Vec3& o) const;                    // 0x520de0
  bool Near(const Vec3& o, const Vec3& tolerance) const; // 0x4a8f40
  float LengthSquared() const;                       // 0x4a9020
  static const Vec3& Invalid();                      // 0x5a3f30
  static const Vec3& Max() { static Vec3 v(FLT_MAX, FLT_MAX, FLT_MAX); return v; }
  bool operator!=(const Vec3& o) const { return x != o.x || y != o.y || z != o.z; }
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {} };
struct Color { int v; Color* Set(int c); };     // 0x4e8df0
extern float g_Two;                            // 0xf0b094
extern float g_f109cc;                         // 0xf109cc

namespace gaia {
struct AIMap_PositionInfo {
  void* field_04;
  Vec3 pos;
  float f14;
  int f18;
  short f1c;
  Color color;
  AIMap_PositionInfo(const Vec3& p, float f, int k, const Color& c);   // 0x598a20
  virtual ~AIMap_PositionInfo();                                        // 0x5e6e10
};
}

struct Tmp {
  int x;
  int a, b, c, d, e;
  Tmp() : a(0), b(0), c(0), d(0), e(0) {}
  ~Tmp();                                        // 0x599460
  void PushBack(const gaia::AIMap_PositionInfo& p);   // 0x599960
};
struct R { int v; R(); R(const R& o); };
struct Sub { char pad_0[0x24]; Vec3 pos; };
struct Ground { char pad0[0x173]; bool busy; };
struct Range {
  char pad0[12];
  float distanceSq;
  float Yaw();                                        // 0x5f91a0
  Vec3* Direction(Vec3*);                             // 0x598ba0
};
struct Target {
  char pad0[0x14c];
  Vec3 speed;
  char pad158[0x16c - 0x158];
  unsigned short id;
  char pad16e[0x478 - 0x16e];
  double time478, time480, time488;
  Sub* GetSub();                                     // 0x5bd820
  Range* GetRange();                                 // 0x5bd860
};
struct Action { V1(0) V1(1) V1(2) virtual void Set(int); };
struct Move {
  void* volatile f0;
  char pad4[0x60 - 4];
  Vec3 direction;
  bool Ready();                                       // 0x5f0500
  void TryExecute(Vec3*, Vec3*, int, const R&, Tmp*, float, int, int, Target*); // 0x5f0140
};
#pragma pack(push, 4)
struct Actor {
  V10(0) V10(1) V10(2) V10(3) V10(4) V10(5) V10(6) V10(7)
  V1(80) V1(81) V1(82) V1(83) V1(84)
  virtual int V154();                            // 0x154
  V1(86) V1(87) V1(88) V1(89) V10(9)
  V10(10)
  V1(110) V1(111) V1(112) V1(113) V1(114)
  virtual Sub* GetSub();                         // 0x1cc
  V1(116) V1(117) V1(118) V1(119) V1(120) V1(121)
  virtual void SetDirection(const Vec3&);          // 0x1e8
  V1(123) V1(124) V1(125) V1(126) V1(127) V1(128) V1(129)
  V1(130) V1(131)
  virtual R MakeR();                             // 0x210
  V1(133) V1(134) V1(135) V1(136)
  virtual void V224(float f);                    // 0x224
  V1(138) V1(139) V1(140) V1(141) V1(142) V1(143) V1(144) V1(145)
  virtual Target* V248();
  virtual Target* V24c(int k);                   // 0x24c
  V1(148) V1(149)
  virtual Target* V258();
  V1(151) V1(152) V1(153) V1(154)
  virtual void Fill(Tmp* t);                     // 0x26c
  V1(156)
  virtual bool CanPursue();                        // 0x274
  char pad4[0x30 - 4];
  double time;
  char pad38[0x184 - 0x38];
  Action* action;
  char pad188[0x1d8 - 0x188];
  Ground* ground;
  Move* GetMove();                                 // 0x5bdcd0
  Target* GetActiveTarget();                       // 0x5c5730
};
#pragma pack(pop)
struct RangePair {
  float lo, hi;
  RangePair(const RangePair& o) : lo(o.lo), hi(o.hi) {}
};
int RandomWord();                                 // 0x487f60
float Sample(RangePair);                          // 0x8014f0
struct Timer {
  float rate, interval, last;
  bool pending;
  bool Check(const float&, float);                // 0xbc24f0
  void Reset(double time) { pending = false; last = (float)time; }
};
struct Mode { char pad0[0x164]; int value; };
struct Track {
  char pad0[0x28];
  Mode* state;
  int pad2c;
  void Begin(Actor*, const Vec3&, const Vec3&, const Vec3&); // 0xbd3630
  void Compute(const Vec3&, Vec3*);               // 0xbd32f0
  void Reset();                                   // 0xbd3190
};
extern Vec3 g_bounds;
struct Hnd { unsigned h; Actor* Lookup(); };     // 0x598870
struct Svc {
  V10(0) V10(1) V10(2) V1(30) V1(31) V1(32) V1(33) V1(34)
  virtual float F(int k, int v);                 // 0x8c
};
extern Svc* g_svc;

namespace gaia {
struct State_nullLower {
  virtual bool vf32();
  char pad_4[0x1c];
  Hnd hnd;          // +0x20
  int pad_24;
  bool f28;         // +0x28
  float f2c;
  float f30;        // +0x30
};
}
namespace sr {
struct State_Cover : gaia::State_nullLower {
  char pad34[0xc];
  float scale, baseTime;
  int pad48;
  Timer jitter;
  RangePair yawRange, pitchRange;
  Timer change;
  Vec3 anchor, destination;
  float limit;
  bool sent;
  Track movement, look;
  unsigned short id;
  double nextTime;
  struct Offsets {
    float yaw, pitch;
    void Zero() {
      yaw = 0.0f;
      _ReadWriteBarrier();  // Preserve the scheduling of the GetMove call setup.
      pitch = 0.0f;
    }
  } shift;
  void Sync();                                      // 0x8019b0
  virtual bool vf32();
};

// FUNCTION: 00801d40
bool State_Cover::vf32()
{
  gaia::State_nullLower::vf32();
  if (!f28 || !id) return true;
  Actor* a = hnd.Lookup();
  if (a->time > nextTime) nextTime = a->time + 1.0;
  Target* t = a->V258();
  int v = a->V154();
  float speed = g_svc->F(3, v) * f30;
  a->V224(scale * speed);
  int mode = movement.state->value;
  if (mode == 2) {
    if (!a->GetMove()->f0 && !sent) {
      if (destination.Equal(Vec3::Invalid())) destination = anchor;
      sent = true;
      Tmp path;
      a->Fill(&path);
      if (!a->CanPursue()) {
        Color c;
        c.Set(0xfe);
        Sub* sub = a->GetSub();
        path.PushBack(gaia::AIMap_PositionInfo(sub->pos, 1.0f, 6, c));
      }
      Sub* start = a->GetSub();
      a->GetMove()->TryExecute(&start->pos, &destination, 1, a->MakeR(), &path, g_f109cc, 1, 0, a->GetActiveTarget());
    }
  } else if (mode == 3) {
    Sub* sub = a->GetSub();
    movement.Begin(a, sub->pos, anchor, g_bounds);
  }
  int lookMode = destination != Vec3::Max() ? look.state->value : 0;
  if (lookMode == 2) {
    Vec3 dir;
    Sub* sub = a->GetSub();
    look.Compute(sub->pos, &dir);
    float y = shift.yaw;
    float x = shift.pitch;
    dir.y += y;
    dir.x += x;
    a->SetDirection(dir);
    if (jitter.Check((float)a->time, 1.0f)) {
      jitter.Reset(a->time);
      float sign = RandomWord() % 2 == 0 ? -1.0f : 1.0f;
      shift.yaw = Sample(yawRange) * sign;
      sign = RandomWord() % 2 == 0 ? -1.0f : 1.0f;
      shift.pitch = Sample(pitchRange) * sign;
    }
  } else {
    if (lookMode == 3) {
      Sub* sub = a->GetSub();
      look.Begin(a, sub->pos, anchor, g_bounds);
    }
    shift.Zero();
    if (a->GetMove()->Ready()) {
      look.Reset();
      const Vec3& d = a->GetMove()->direction;
      a->SetDirection(d);
    } else if (t) {
      Vec3 dir;
      Vec3* d = t->GetRange()->Direction(&dir);
      a->SetDirection(*d);
    }
  }
  if (!a->GetMove()->Ready()) {
    Target* other = a->V248();
    if (change.Check((float)a->time, 1.0f) ||
        (other && other->GetRange()->distanceSq < 16.0f &&
         fabsf(other->GetRange()->Yaw()) > 2.6179938f && other->speed.LengthSquared() < 1.0f))
      a->action->Set(2);
    else
      a->action->Set(3);
  } else if (a->ground->busy) {
    a->action->Set(3);
  }
  if (t && t->id == id) {
    Vec3 tolerance(2.0f, 2.0f, 2.0f);
    Sub* sub = t->GetSub();
    if (sub->pos.Near(anchor, tolerance) && !(int(t->time488 == 0.0) + baseTime > limit) &&
        !(int(t->time478 == 0.0) + baseTime > limit))
      return true;
  }
  Sync();
  return true;
}
}
