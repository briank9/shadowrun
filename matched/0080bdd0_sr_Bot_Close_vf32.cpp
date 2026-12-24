// STATUS: MATCH
// DOES: [AI] Per-frame update of a bot that closes in: runs straight at the target when the way is free, else along a path, and jumps ahead with Teleport when it can.
// NAME: sr::Bot_Close::Update
#include <math.h>

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
  Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
  float Length() const { return (float)sqrt((float)(x * x + y * y + z * z)); }
  __declspec(noalias) float GetLength() const;          // 0x4a9050
  void Normalize() { float inv = (float)(1.0 / Length()); x *= inv; y *= inv; z *= inv; }
  Vec3& operator+=(const Vec3& o) { x += o.x; y += o.y; z += o.z; return *this; }
};

struct Angles {
  float pitch, yaw, distance;
  __declspec(noalias) Angles& FromVector(const Vec3&);  // 0x598270
};
struct Frame { char pad0[0x24]; Vec3 pos; };
struct Aim { char pad0[0x6c]; Vec3 dir; char pad78[0x18]; };
struct Range { char pad[0xc]; float distanceSq; };
struct Target {
  char pad0[0x74];
  Vec3 pos;
  char pad80[0xe0 - 0x80];
  Frame primary, secondary;
  char pad140[0x30];
  Aim aimA, aimB;
  char pad290[0x32c - 0x290];
  float distanceSq;
  char pad330[0x440 - 0x330];
  bool valid;
  char pad441[3];
  bool usePrimary;
  char pad445;
  bool indirect;
  bool CheckPrimary();                         // 0x5ce750
  bool Flag443();                              // 0x5ce760
  Frame* GetFrame();                           // 0x5bd820
  Range* GetRange();                           // 0x5bd860
};
struct Ctl {
  char pad0[0x178];
  int id;
  char pad17c[0x1e7 - 0x17c];
  bool enabled;
  char pad1e8[0x290 - 0x1e8];
  float range;
  char pad294[0x44d - 0x294];
  bool blocked;
  float Ratio();                               // 0x5f5f20
  bool HasSlot(const int&);                    // 0x952b20
};
struct Flags {
  unsigned bits;
  Flags(const Flags&);
  bool Active() const { unsigned x = bits; x >>= 2; return x & 1; }
};

struct Path {
  volatile int type;
  char pad4[0x2c - 4];
  int index;
  char pad30[0x3c - 0x30];
  Vec3 pos;
  void Reset();                                // 0x5eff40
  bool Ready();                                // 0x5f0500
  float Range();                               // 0x5f0760
  Flags GetFlags();                            // 0x5f0700
  bool FindWaypoint(int);                      // 0x5f1740
};
struct Area {
  virtual void v0(); virtual void v1(); virtual void v2();
  virtual bool Near(float);
};
struct CollWorld { bool Test(Vec3*, Vec3*, int, int); }; // 0x595b40
__forceinline bool Test(Vec3* a, Vec3* b, int id, CollWorld** src) { return (*src)->Test(a, b, id, 0); }
struct World { char pad[0x3c0]; CollWorld** coll; };
extern World* g_world;                           // 0x1279d80

#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16(n) V4(n##a) V4(n##b) V4(n##c) V4(n##d)
#pragma pack(push, 4)
struct Actor {
  V16(a) V16(b) V16(c) V16(d) V16(e) V4(f)
  virtual void v84();
  virtual int GetId();                           // 0x154
  V16(g) V16(h)
  virtual void v118(); virtual void v119(); virtual void v120();
  virtual void SetMovement(const Vec3&);         // 0x1e4
  virtual void SetDirection(const Vec3&);        // 0x1e8
  V4(i) V4(j) virtual void v131();
  virtual Flags GetFlags();                    // 0x210
  V4(k)
  virtual void SetSpeed(float);                // 0x224
  virtual void v138();
  V4(l) V4(m)
  virtual Target* GetTarget(int);              // 0x24c
  char pad4[0x30 - 4];
  double time;
  char pad38[0x180 - 0x38];
  Area* area;
  char pad184[0x1d8 - 0x184];
  Ctl* ctl;
  Path* GetPath();                             // 0x5bdcd0
  bool Pending();                              // 0x770120
  bool CanUse(int);                            // 0x770e20
  void TryUse(int);                            // 0x772cb0
  void Tick(int);                              // 0x770ed0
};
#pragma pack(pop)
struct Timer {
  char pad[8];
  float last;
  bool pending;
  bool Ready(double*, float);                // 0x5a4070
  __forceinline bool Check(const double& time) { double currentTime = time; return Ready(&currentTime, 1.0f); }
  void Reset(double time) { pending = false; last = (float)time; }
};

#undef V16
#undef V4
struct Handle { unsigned id; Actor* Lookup(); };              // 0x598870
namespace gaia {
struct State_nullLower {
  char pad0[0x20];
  Handle actor;
  char pad24[4];
  bool active;
  char pad29[0x40 - 0x29];
  bool vf32();                                   // 0x5b7db0
  float GetSpeed(int);                           // 0x598540
};
}
namespace sr {
struct Bot_Close : gaia::State_nullLower {
  Timer cooldown;
  float last;
  void BeginPath();                            // 0x80bb90
  bool vf32();
};

// FUNCTION: 0080bdd0
bool Bot_Close::vf32()
{
  gaia::State_nullLower::vf32();
  if (!active) return true;
  Actor* a = actor.Lookup();
  if (!a->GetTarget(1)) return true;
  Target* t = a->GetTarget(1);
  if (!t) return true;
  Aim* aim = (t->CheckPrimary() || t->usePrimary) ? &t->aimA : &t->aimB;
  Angles angles;
  angles.FromVector(aim->dir);
  Vec3 direction(angles.pitch, angles.yaw, angles.distance);
  Frame* frame = (t->CheckPrimary() || t->usePrimary) ? &t->primary : &t->secondary;
  Vec3 point = frame->pos;
  Vec3 toward = t->pos - point;
  toward.Normalize();
  point += toward;
  if (!t->indirect && Test(&t->pos, &point, a->ctl->id, g_world->coll) && angles.distance > 2.0f) {
    double scale = angles.distance * 0.5 < 1.0 ? angles.distance * 0.5 : 1.0;
    float amount = (float)(scale * GetSpeed(a->GetId()));
    Vec3 movement(0.0f, 0.0f, amount);
    a->SetMovement(movement);
    a->SetDirection(direction);
    a->GetPath()->Reset();
  } else if (a->GetPath()->Ready()) {
    const Vec3& pos = t->GetFrame()->pos;
    float distance = 0.0f;
    if (a->GetPath()->index != -1) {
      const Vec3& origin = a->GetPath()->pos;
      Vec3 delta;
      delta.x = pos.x - origin.x;
      delta.y = pos.y - origin.y;
      delta.z = pos.z - origin.z;
      distance = delta.GetLength();
    }
    double limit = distance * 2.0;
    if (a->GetPath()->Range() > limit)
      last = (float)a->time;
    if (limit > angles.distance ||
        (!a->GetPath()->type && !a->Pending() && (!t->indirect || !a->Pending()) &&
         angles.distance > a->ctl->range))
      BeginPath();
    a->SetSpeed(GetSpeed(a->GetId()));
  } else if (!a->GetPath()->type && (!t->indirect || t->distanceSq > 64.0f || !t->Flag443())) {
    BeginPath();
  }
  if (a->ctl->enabled && a->CanUse(4) && t->valid && t->GetRange()->distanceSq > 225.0 &&
      a->area->Near(1.0f) && cooldown.Check(a->time)) {
    a->TryUse(4);
    cooldown.Reset(a->time);
  }
  if (!a->Pending()) {
    Ctl* ctl = a->ctl;
    if (ctl->Ratio() > 0.5f && ctl->HasSlot(19) && !a->ctl->blocked &&
        t->valid && t->GetRange()->distanceSq > 100.0)
      a->Tick(19);
  }
  if (a->GetPath()->Ready() && !a->GetPath()->GetFlags().Active() && a->GetFlags().Active() &&
      a->CanUse(1))
    a->GetPath()->FindWaypoint(0);
  return true;
}
}
