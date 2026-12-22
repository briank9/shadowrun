// STATUS: MATCH
// Aim state update: refreshes the random aim offset target, restarts the look tracking when source or target moved more
// than sqrt(2), then aims along the tracked path (or directly) and plays a turn step (0x25/0x26) when the target is 45..90 degrees off.
// Proven in bytes, not in wording: the __declspec(noalias) marks and the model body of 0xbd3630 only reproduce
// which locals the original compiler treated as not escaping (all of them except the target copy A).
// DOES: [AI] Bot aiming: refreshes its random aim error, restarts tracking when the bot or its target has moved, and plays a turning step at larger angles.
// NAME: sr::State_Aim::vf32
#include <math.h>
// FUNCTION: 00802990
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
  Vec3& SetDifference(const Vec3& a, const Vec3& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; return *this; }
  void SetYawPitch(const void* src);
  __declspec(noalias) float LengthSquared();
  __declspec(noalias) bool WithinExtent(void* center, void* ext);
};

extern const float g_fvZero, g_fvEps, g_fvHalfPi;
inline bool NearlyEqual(float a, float b)
{
    float delta = a - b;
    unsigned bits = *(unsigned*)&delta & 0x7fffffff;
    return *(float*)&bits <= g_fvEps;
}
inline void Vec3::SetYawPitch(const void* q)
{
    const Vec3* v = (const Vec3*)q;
    float zero = g_fvZero;
    float horizontalSq = v->x * v->x + v->z * v->z;
    z = sqrtf(v->y * v->y + horizontalSq);
    if (NearlyEqual(z, zero)) {
        y = zero;
        x = zero;
        return;
    }
    float horizontal = sqrtf(horizontalSq);
    if (NearlyEqual(horizontal, zero)) {
        y = zero;
        x = v->y > zero ? -g_fvHalfPi : g_fvHalfPi;
        return;
    }
    y = zero;
    x = zero;
    if (!NearlyEqual(v->x, zero) || !NearlyEqual(v->z, zero))
        y = atan2f(v->x, v->z);
    if (!NearlyEqual(v->y, zero) || !NearlyEqual(horizontal, zero))
        x = -atan2f(v->y, horizontal);
    return;
}
struct FRange {
  float a, b;
};

struct State_nullLower {
  char pad_0[0x20];
  void vf32();
};

struct Unit;
struct Actor;
struct Entry;
struct Table;
struct Target;
struct Center;
struct Unit2;
struct Obj70;
struct Ptr180;

struct Lookup {
  Unit* ByLow16B();
};

struct Table {
  Entry* LookupByLow16KeyC();
};

struct Entry {
  Entry* Pick(Unit* u);
  char pad_0[0xc];
  Vec3 field_c;
  char pad_18[4];
  FRange field_1c;
};

struct Ptr180 {
  char pad_0[0xc];
};

struct Unit2 {
  char pad_0[0x1d8];
  int field_1d8;
  void SetParamsAndEnable(int a, int b, int c, float d, float e);
};
struct Angle {
  char pad_0[4];
  float field_4;
  float Yaw() const { return field_4; }
};

struct Center {
  char pad_0[0x24];
  Vec3 field_24;
};

struct Target {
  char pad_0[0xc];
  float field_c;
  Angle* Compute();
};

struct Actor {
  bool Flag442();
  Center* GetCenter();
  Target* GetSelectActiveBuffer();
  __declspec(noalias) Target* GetTargetArg(Vec3* out);
  char pad_0[0x441];
  char field_441;
  char pad_442[2];
  char field_444;
  char pad_445[0x46c - 0x445];
  int field_46c;
  char pad_470[0x480 - 0x470];
  double field_480;
};

struct Unit {
  char pad_0[0x30];
  double field_30;
  char pad_38[0x180 - 0x38];
  Ptr180* field_180;
  char pad_184[0x1d8 - 0x184];
  Unit2* field_1d8;
  bool CheckDistanceThreshold(Vec3* out);
};

struct Obj70 {
  char pad_0[0x164];
  int field_164;
};

struct Sub48 {
  void* owner;
  Vec3 from;
  Vec3 to;
  __declspec(noalias) void Track(const Vec3* pos, Vec3* out);   // 0xbd32f0
  // Model of the endpoint handling of 0xbd3630 (same idea as in 00805560): it only tells the compiler that
  // `to` escapes through the search and `from` does not.
  bool BeginSearch(Unit* u, Vec3 from, const Vec3* to, void* c);
  __declspec(noinline) void BeginTransition(Unit* u, const Vec3* p2, const Vec3* p3, void* c) {
    if (BeginSearch(u, *p2, p3, c)) {
      to = *p3;
      from = *p2;
    }
  }
  void Thunk();
};

struct Sub320 {
  __declspec(noalias) Vec3* Get(Vec3* p);
};

struct State_Aim {
  char pad_0[0x28];
  bool field_28;
  char pad_29[0x48 - 0x29];
  char pad_48[0x4c - 0x48];
  Vec3 field_4c;
  Vec3 field_58;
  char pad_64[0x70 - 0x64];
  Obj70* field_70;
  char pad_74[0x84 - 0x74];
  bool field_84;
  char pad_85[3];
  Vec3 field_88;
  char pad_94[4];
  double field_98;
  FRange field_a0;

  bool vf32();
  __declspec(noalias) void CopyVec3(Vec3* v);
};

typedef void* (__thiscall *FnI)(void*, int);
typedef void* (__thiscall *FnV)(void*);
typedef char (__thiscall *FnF)(void*, float);
#define VT(o) (*(void***)(o))
#define VCOPY(dst, src) do { (dst).x = (src).x; (dst).y = (src).y; (dst).z = (src).z; } while (0)

float __cdecl Math_LerpWithFactor(FRange r);
void* __cdecl Const_GetEpsilonVec3();
void* __cdecl GetSingleton_01279d90();

bool State_Aim::vf32() {
  ((State_nullLower*)this)->vf32();
  if (this->field_28 == 0) {
    return true;
  }
  Unit* u = ((Lookup*)((char*)this + 0x20))->ByLow16B();
  Vec3 v0;
  if (u->CheckDistanceThreshold(&v0)) {
    this->CopyVec3(&v0);
    return true;
  }
  Actor* a = (Actor*)((FnI)VT(u)[0x254 / 4])(u, 0);
  if (a != 0) {
    if (a->Flag442() || a->field_441 == 0) {
      char* p = (a->Flag442() || a->field_444 != 0) ? ((char*)a + 0x170) : ((char*)a + 0x200);
      Vec3 tmp;
      tmp.SetYawPitch(p + 0x6c);
      Vec3 copy;
      VCOPY(copy, tmp);
      this->CopyVec3(&copy);
    } else {
      Center* cen0 = a->GetCenter();
      Vec3* c0 = &cen0->field_24;
      Vec3 A;
      VCOPY(A, *c0);
      if (this->field_98 <= u->field_30) {
        Table* t = (Table*)((FnV)VT(u)[0x19c / 4])(u);
        Entry* e = t->LookupByLow16KeyC();
        char c = ((FnF)VT(u->field_180)[0xc / 4])(u->field_180, 2.0f);
        Entry* pick = 0;
        if (c == 0 && e != 0) {
          pick = e->Pick(u);
        }
        if (pick != 0) {
          this->field_84 = false;
          this->field_88 = pick->field_c;
          double now = u->field_30;
          this->field_98 = now + Math_LerpWithFactor(pick->field_1c);
        } else {
          this->field_84 = true;
          double now = u->field_30;
          this->field_98 = now + Math_LerpWithFactor(this->field_a0);
        }
      }
      if (this->field_84 == false) {
        VCOPY(A, this->field_88);
      }
      Center* cen1 = (Center*)((FnV)VT(u)[0x1cc / 4])(u);
      Vec3* c1 = &cen1->field_24;
      Vec3 B;
      VCOPY(B, *c1);
      Vec3 d;
      if (d.SetDifference(this->field_58, A).LengthSquared() > 2.0f || d.SetDifference(this->field_4c, B).LengthSquared() > 2.0f) {
        ((Sub48*)((char*)this + 0x48))->Thunk();
      }
      int mode = this->field_70->field_164;
      if (mode == 2) {
        ((Sub48*)((char*)this + 0x48))->Track(&B, &d);
        if (!d.WithinExtent(GetSingleton_01279d90(), Const_GetEpsilonVec3())) {
          this->CopyVec3(&d);
        }
      } else if (mode == 3) {
        ((Sub48*)((char*)this + 0x48))->BeginTransition(u, &B, &A, (char*)a + 0x470);
      } else {
        Sub320* s = (Sub320*)((char*)a + 0x320);
        this->CopyVec3(s->Get(&d));
      }
      Unit2* y = u->field_1d8;
      if (y->field_1d8 <= 2) {
        Actor* q = (Actor*)((FnV)VT(u)[0x248 / 4])(u);
        if (q != 0 && q->field_46c == 2 && 2.0 > *(double*)((char*)q + 0x480) && q->Flag442() != 0) {
          Target* tg = q->GetSelectActiveBuffer();
          if (tg->field_c < 64.0f) {
            Angle* an = q->GetTargetArg(&d)->Compute();
            float fv = an->Yaw();
            if (fv > 0.7853982f && 1.5707964f >= fv) {
              y->SetParamsAndEnable(0x26, 0, 1, 1.0f, 1.0f);
              return true;
            }
            if (-0.7853982f > fv && fv >= -1.5707964f) {
              y->SetParamsAndEnable(0x25, 0, 1, 1.0f, 1.0f);
              return true;
            }
          }
        }
      }
    }
  }
  return true;
}
