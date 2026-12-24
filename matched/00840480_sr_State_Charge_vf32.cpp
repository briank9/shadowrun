// STATUS: MATCH
// DOES: [AI] Per-frame update of a charging bot: follows the target, strikes when near and gives up when it cannot get there.
// NAME: sr::State_Charge::Update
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
struct Actor;
struct Session { void Process(Actor*); };         // 0x5c2200
struct SessionId { int id; Session* Lookup(); };   // 0x5bf2d0
struct Range { bool CheckSlope(int, int); };      // 0x5f8eb0
struct Target {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual bool Available();
  char pad4[0x1c - 4];
  SessionId session;
  char pad20[0xe0 - 0x20];
  Frame primary, secondary;
  char pad140[0x30];
  Aim aimA, aimB;
  char pad290[0x32c - 0x290];
  float distanceSq;
  char pad330[0x444 - 0x330];
  bool usePrimary;
  bool CheckPrimary();                         // 0x5ce750
  Range* GetRange();                           // 0x5bd860
};
struct Ctl {
  char pad0[0x94];
  Vec3 pos;
  char pada0[0x14c - 0xa0];
  float height;
  int pad150;
  float yaw;
  char pad158[0x17c - 0x158];
  bool busy;
  char pad17d[0x1d8 - 0x17d];
  int level, mode;
  char pad1e0[0x290 - 0x1e0];
  float range;
  void Enable(int, int, int, float, float);      // 0x952c10
  void SetVector(const Vec3&);                  // 0x5f4d70
};
struct Path {
  volatile int type;
  char pad4[0x2c - 4];
  int index;
  char pad30[0x3c - 0x30];
  Vec3 pos;
  bool Ready();                                 // 0x5f0500
};
struct Area {
  virtual void v0(); virtual void v1(); virtual void v2();
  virtual bool Near(float);
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual float Value();
};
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
  V4(i) V4(j) V4(k) V4(l) V4(m) V4(n)
  virtual Target* GetTarget(int);              // 0x24c
  char pad4[0x30 - 4];
  double time;
  char pad38[0x180 - 0x38];
  Area* area;
  char pad184[0x1d8 - 0x184];
  Ctl* ctl;
  Path* GetPath();                                    // 0x5bdcd0
  float Elapsed();                                    // 0x5c6d70
  bool Compare(Vec3*, int*, float*, float*, float*, int);  // 0x5bebf0
  bool TrySpawnProbe();                               // 0x774bb0
  bool CheckMode(bool);                               // 0x771390
};
#pragma pack(pop)
void StepTowardTarget(Actor*, Target*, Vec3*);          // 0x83fb80
bool AnglesNear(const float&, const float&, float);  // 0xbc21c0
__forceinline bool AnglesWithinTolerance(float a, float b, float limit) {
  float y2 = b, y1 = a;
  return AnglesNear(y1, y2, limit);
}
struct Timer {
  char pad[8];
  float last;
  bool pending;
  bool CheckTime(const float&, float);           // 0xbc24f0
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
struct State_Charge : gaia::State_nullLower {
  char pad40[8];
  int query[2];
  Timer action;
  Timer probe;
  float a70, a74, a78, a7c;
  float threshold, radius, delay;
  Vec3 destination;
  bool triggered;
  void BeginPath();                                   // 0x840290
  bool vf32();
};

// FUNCTION: 00840480
bool State_Charge::vf32()
{
  gaia::State_nullLower::vf32();
  if (!active) return true;
  Actor* a = actor.Lookup();
  Ctl* ctl = a->ctl;
  Target* t = a->GetTarget(1);
  if (!t) return true;
  if (t->Available() && !triggered && t->distanceSq < 256.0f && t->distanceSq > 36.0f) {
    if (delay <= 0.0f) {
      ctl->Enable(11, 3, 1, 1.0f, 1.0f);
      triggered = true;
      SessionId id = t->session;
      Session* session = id.Lookup();
      if (session) session->Process(a);
      return true;
    }
    delay -= a->Elapsed();
  }
  if (!t->Available()) triggered = false;
  Aim* aim = (t->CheckPrimary() || t->usePrimary) ? &t->aimA : &t->aimB;
  Angles angles;
  angles.FromVector(aim->dir);
  Vec3 direction(angles.pitch, angles.yaw, angles.distance);
  Frame* frame = (t->CheckPrimary() || t->usePrimary) ? &t->primary : &t->secondary;
  float distance = 0.0f;
  if (a->GetPath()->Ready() && a->GetPath()->index != -1) {
    const Vec3& origin = a->GetPath()->pos;
    Vec3 delta;
    delta.x = frame->pos.x - origin.x;
    delta.y = frame->pos.y - origin.y;
    delta.z = frame->pos.z - origin.z;
    distance = delta.GetLength();
  }
  if (distance + 2.0 > angles.distance && !ctl->busy) {
    BeginPath();
  } else if (angles.distance < 2.0f && !a->GetPath()->type) {
    BeginPath();
  } else if (angles.distance > ctl->range && ctl->level <= 2 && !ctl->busy && ctl->mode == 5) {
    StepTowardTarget(a, t, &destination);
    if (action.CheckTime((float)a->time, 1.0f) &&
        AnglesWithinTolerance((float)a->ctl->yaw, (float)angles.yaw, 0.1f) &&
        a->Compare(&destination, query, &a70, &a74, &a78, 0)) {
      ctl->Enable(40, 0, 2, 1.0f, 1.0f);
      action.Reset(a->time);
      Vec3 pos = ctl->pos;
      pos.y -= ctl->height;
      Vec3 offset = destination - pos;
      offset.Normalize();
      Vec3 out = offset;
      out.x *= 4.0f;
      out.y *= 4.0f;
      out.z *= 4.0f;
      ctl->SetVector(out);
    }
    if ((probe.Check(a->time) ||
         (threshold > 0.0f && a->area->Near(radius) && a->area->Value() >= threshold)) &&
        t->GetRange()->CheckSlope(2, 0) && a->TrySpawnProbe())
      probe.Reset(a->time);
  }
  if (angles.distance >= ctl->range) {
    float speed = (float)(angles.distance * 0.5 < 1.0 ? angles.distance * 0.5 : 1.0);
    a->SetMovement(Vec3(0.0f, 0.0f, speed));
  }
  if (!ctl->busy) a->SetDirection(direction);
  if (a->CheckMode(ctl->mode == 5)) {
    if (ctl->mode != 5) ctl->Enable(7, 5, ctl->level, 1.0f, 1.0f);
  } else if (ctl->mode != 3) {
    ctl->Enable(5, 3, ctl->level, 1.0f, 1.0f);
  }
  return true;
}
}
