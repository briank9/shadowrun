// STATUS: MATCH
// DOES: [AI] Bot closing in on its target.
// NAME: sr::State_Close::vf32
#include <math.h>

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
  Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
  float Length() const { return (float)sqrt((float)(x * x + y * y + z * z)); }
  float GetLength() const;                     // 0x4a9050
  void Normalize() { float inv = 1.0 / Length(); x *= inv; y *= inv; z *= inv; }
  Vec3& operator+=(const Vec3& o) { x += o.x; y += o.y; z += o.z; return *this; }
};


struct Angles {
  float pitch, yaw, distance;
  void FromVector(const Vec3&);                 // 0x598270
};
extern const float g_fvZero, g_fvEps, g_fvHalfPi;
inline bool NearlyEqual(float a, float b)
{
    float delta = a - b;
    unsigned bits = *(unsigned*)&delta & 0x7fffffff;
    return *(float*)&bits <= g_fvEps;
}
inline void Angles::FromVector(const Vec3& v)
{
    float zero = g_fvZero;
    float horizontalSq = v.x * v.x + v.z * v.z;
    distance = sqrtf(v.y * v.y + horizontalSq);
    if (NearlyEqual(distance, zero)) {
        yaw = zero;
        pitch = zero;
        return;
    }
    float horizontal = sqrtf(horizontalSq);
    if (NearlyEqual(horizontal, zero)) {
        yaw = zero;
        pitch = v.y > zero ? -g_fvHalfPi : g_fvHalfPi;
        return;
    }
    yaw = zero;
    pitch = zero;
    if (!NearlyEqual(v.x, zero) || !NearlyEqual(v.z, zero))
        yaw = atan2f(v.x, v.z);
    if (!NearlyEqual(v.y, zero) || !NearlyEqual(horizontal, zero))
        pitch = -atan2f(v.y, horizontal);
    return;
}
struct Frame { char pad0[0x24]; Vec3 pos; };
struct Aim { char pad0[0x6c]; Vec3 dir; char pad78[0x18]; };
struct Target {
  char pad0[0x74];
  Vec3 pos;
  char pad80[0xe0 - 0x80];
  Frame primary, secondary;
  char pad140[0x30];
  Aim aimA, aimB;
  char pad290[0x444 - 0x290];
  bool usePrimary;
  char pad445[0x460 - 0x445];
  float score;
  char pad464[0x4cf - 0x464];
  bool blocked;
  bool CheckPrimary();                          // 0x5ce750
  Frame* GetFrame();                            // 0x5bd820
};
struct Inv { char pad0[8]; int kind; };
struct Ctl {
  char pad0[0x16a];
  bool alternate;
  char pad16b[0x178 - 0x16b];
  int id;
  bool busy;
  char pad17d[0x1d8 - 0x17d];
  int level, mode;
  char pad1e0[0x290 - 0x1e0];
  float range;
  void SetParams(int, int, int, float, float);   // 0x952c10
};
struct Node { char pad0[0xa5c]; int kind; };
struct Path {
  volatile int type;                             // guess: read into a register before each compare
  char pad4[0x3c - 4];
  Vec3 pos;
  char pad48[0x74 - 0x48];
  Node *current, *next;
  void Reset();                                  // 0x5eff40
  bool Ready();                                  // 0x5f0500
};
struct CollWorld { bool Test(const Vec3&, const Vec3&, int, int); }; // 0x595b40
struct World { char pad[0x3c0]; CollWorld** coll; };
extern World* g_world;                           // 0x1279d80
inline bool Test(const Vec3& from, const Vec3& to, int id)
{
  CollWorld* world = *g_world->coll;
  return world->Test(from, to, id, 0);
}

#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16(n) V4(n##a) V4(n##b) V4(n##c) V4(n##d)
struct Actor {
  V16(a) V16(b) V16(c) V16(d) V16(e) V4(f)
  virtual void v84();
  virtual int GetId();                           // 0x154
  V16(g) V16(h)
  virtual void v118(); virtual void v119(); virtual void v120();
  virtual void SetMovement(const Vec3&);         // 0x1e4
  virtual void SetDirection(const Vec3&);        // 0x1e8
  V4(i) V4(j) V4(k)
  virtual void v135(); virtual void v136();
  virtual void SetAlternateSpeed(float);         // 0x224
  virtual void SetSpeed(float, int);             // 0x228
  V4(l) V4(m)
  virtual Target* GetTarget(int);                // 0x24c
  virtual Target* GetOther();                    // 0x250
  char pad4[0x184 - 4];
  Inv* inv;
  char pad188[0x1cc - 0x188];
  bool active;
  char pad1cd[0x1d8 - 0x1cd];
  Ctl* ctl;
  Path* GetPath();                               // 0x5bdcd0
  bool InRange(bool);                            // 0x771390
};
#undef V16
#undef V4
struct Handle { Actor* Lookup(); };              // 0x598870
namespace gaia {
struct State_nullLower {
  char pad0[0x20];
  Handle actor;
  char pad21[7];
  bool active;
  char pad29[0x40 - 0x29];
  bool vf32();                                   // 0x5b7db0
  float GetSpeed(int);                           // 0x598540
};
}
namespace sr {
struct State_Close : gaia::State_nullLower {
  float closeSpeed, threshold, speed;
  bool triggered;
  void BeginPath();                              // 0x83ef60
  bool vf32();
};

// FUNCTION: 0083f080
bool State_Close::vf32()
{
  gaia::State_nullLower::vf32();
  if (!active) return true;
  Actor* a = actor.Lookup();
  Ctl* c = a->ctl;
  a->active = true;
  Target* t = a->GetTarget(1);
  if (!t || a->ctl->busy) return true;
  if (c->level <= 2 && a->inv->kind == 1) {
    c->SetParams(8, 3, 1, 1.0f, 1.0f);
    return true;
  }

  Aim* aim = (t->CheckPrimary() || t->usePrimary) ? &t->aimA : &t->aimB;
  Angles angles;
  angles.FromVector(aim->dir);
  Vec3 direction(angles.pitch, angles.yaw, angles.distance);
  Frame* frame = (t->CheckPrimary() || t->usePrimary) ? &t->primary : &t->secondary;
  Vec3 point = frame->pos;
  Vec3 toward = t->pos - point;
  toward.Normalize();
  Actor* __restrict self = a;                    // guess: the read of ctl must not alias `point`
  point += toward;
  if (Test(t->pos, point, self->ctl->id)) {
    float amount = angles.distance < threshold ? closeSpeed :
      (angles.distance * 0.5 < 1.0 ? angles.distance * 0.5 : 1.0) * GetSpeed(a->GetId());
    Vec3 movement(0.0f, 0.0f, amount);
    a->SetMovement(movement);
    a->SetDirection(direction);
    a->GetPath()->Reset();
    return true;
  }

  const Vec3& targetPos = t->GetFrame()->pos;
  const Vec3& origin = a->GetPath()->pos;
  if ((targetPos - origin).GetLength() * 2.0f > angles.distance) {
    BeginPath();
  } else if (a->GetPath()->type == 0 && angles.distance > a->ctl->range) {
    BeginPath();
  } else {
    Ctl* control = a->ctl;
    if (speed == 0.0f || control->level > 2) {
      speed = GetSpeed(a->GetId());
      if (angles.distance < threshold) {
        speed = closeSpeed;
        if (!a->GetPath()->Ready())
          speed = GetSpeed(a->GetId());
      }
    }
    if (a->InRange(control->mode == 4)) {
      if (control->mode != 4 && control->mode != 5)
        control->SetParams(2, 4, control->level, 1.0f, 1.0f);
    } else if (control->mode != 3) {
      control->SetParams(5, 3, control->level, 1.0f, 1.0f);
    }
  }
  if (a->ctl->alternate)
    a->SetAlternateSpeed(speed == 0.0f ? GetSpeed(a->GetId()) : speed);
  else
    a->SetSpeed(speed == 0.0f ? GetSpeed(a->GetId()) : speed, 0);
  Target* other = a->GetOther();
  if (!triggered && other && other->score > 0.8f) {
    Path* path = a->GetPath();
    Node* node = path->type == 6 ? path->next : path->current;
    if (node->kind == 3 && !other->blocked && a->ctl->level <= 2) {
      a->ctl->SetParams(46, 3, 1, 1.0f, 1.0f);
      triggered = true;
    }
  }
  return true;
}
}
