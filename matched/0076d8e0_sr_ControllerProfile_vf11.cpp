// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Combat] Steers the target with the controller stick: aims relative to the handle's screen position with a dead zone, then sends the stick values on.
// FILLER: U(o) makes no code; it only raises the use count of o, so that t is loaded and ebp pushed at the original places
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)
#define U(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
#include <math.h>
#pragma intrinsic(sqrt)

struct Vec2 { float x, y; };
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
  __forceinline float Dot(const Vec3& o) const { return x * o.x + y * o.y + z * o.z; }
  __forceinline void SetSub(const Vec3& a, const Vec3& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; }
  __forceinline void Normalize() { float inv = (float)(1.0 / Length()); x = inv * x; y = inv * y; }
  __forceinline Vec3 operator*(float f) const { return Vec3(f * x, f * y, f * z); }
  __forceinline float Length() const { float sq = Dot(*this); return (float)sqrt((double)sq); }
  float LengthSquared() const;   // 0x4a9020
};
__declspec(noinline) float Vec3::LengthSquared() const { return (x * x + y * y) + z * z; }

struct Mover {
  char pad_0[0x10];
  float f10;               // +0x10
  char pad_14[0x188 - 0x14];
  float f188;              // +0x188
  void Calc_ScreenPosFromOffset(Vec2* out);   // 0x90e640
  void Obj_SetByteAt0xC3(unsigned char v);     // 0x90e1e0
};
struct Selfy { Mover* Handle_ResolveSelfPtr80(); };   // 0x78cc10
struct IdTable { Selfy* IdTable_LookupValue(); };     // 0x441f30
struct HRes { void* HandleTable_Resolve(); };         // 0x4dbae0
struct PtrTable { void* HandleTable_ResolvePtr(); };  // 0x71ea70

struct HandleObj {
  char pad_0[0x108];
  int count108;            // +0x108
  char pad_10c[4];
  HRes* res110;            // +0x110
  char pad_114[8];
  PtrTable tbl11c;         // +0x11c
  char pad_11d[0x690 - 0x11d];
  IdTable ids690;          // +0x690
  bool Slot_IsActiveType1();                                   // 0x7c3200
  bool Gate_CheckAndForwardQuery(float x, float y, bool b);    // 0x7c5390
  bool Obj_CanProceedOrBroadcast(float x, float y, bool b);    // 0x7c52e0
};
struct HandleRef { HandleObj* Table_LookupByHandle_C(); };     // 0x6f7fd0

struct Target {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e();
  virtual void SetValueA(float x, float y);   // +0x3c
  virtual void SetValueB(float x, float y);   // +0x40
  int pad_4[3];
  HandleRef h;   // +0x10
};

static const float kDeadzone = 0.15f;

inline double Sq(double v) { return v * v; }

namespace sr {
struct ControllerProfile {
  virtual void v00();
  int pad_4[5];
  float x;     // +0x18
  float y;     // +0x1c
  int pad_20[2];
  Vec2 cur;    // +0x28
  Vec2 prev;   // +0x30
  int pad_38[2];
  bool b;      // +0x40
  float mag;   // +0x44
  void vf11(Target* t);
  void Steer(Target* t);
};

__forceinline void ControllerProfile::Steer(Target* t)
{
  {
    HandleObj* o;
    if (b && (o = t->h.Table_LookupByHandle_C()) != 0 && o->tbl11c.HandleTable_ResolvePtr()) {
      float lx = x;
      float ly = y;
      bool same = false;
      if ((double)cur.x == (double)prev.x && (double)cur.y == (double)prev.y)
        same = true;
      prev.x = cur.x;
      prev.y = cur.y;
      U(o) // FILLER: places the load of t and the push of ebp
      if (o->count108 > 0 && o->res110->HandleTable_Resolve()) {
        Selfy* s = o->ids690.IdTable_LookupValue();
        if (s) {
          Mover* m = s->Handle_ResolveSelfPtr80();
          float r = m->f188 * m->f10;
          Vec3 d;
          {
            Vec2 pos;
            m->Calc_ScreenPosFromOffset(&pos);
            d.SetSub(Vec3(cur.x, cur.y, 0.0f), Vec3(pos.x, pos.y, 0.0f));
          }
          if (same) m->Obj_SetByteAt0xC3(0); else m->Obj_SetByteAt0xC3(1);
          if (d.LengthSquared() > Sq(r)) {
            d.Normalize();
            lx = d.x;
            ly = d.y;
          } else {
            lx = 0.0f;
            ly = 0.0f;
          }
        }
      }
      if (mag < 0.15f) {
        lx = 0.0f;
        ly = 0.0f;
      }
      if (o->Gate_CheckAndForwardQuery(lx, ly, true)) {
        x = 0.0f;
        y = 0.0f;
      }
    }
  }
}

// FUNCTION: 0076d8e0
void ControllerProfile::vf11(Target* t)
{
  Steer(t);
  if (b) {
    t->SetValueB(x, y);
  } else {
    HandleObj* o = t->h.Table_LookupByHandle_C();
    if (o && o->Slot_IsActiveType1() && o->Obj_CanProceedOrBroadcast(x, y, false)) {
      x = 0.0f;
      y = 0.0f;
    }
    t->SetValueA(x, y);
  }
}
}
