// STATUS: 85.9% 14 of 322 instructions: reads of the two position copies use the wrong cvtss2sd form, and the angle temporaries sit 12 bytes too high
#include <math.h>
// FUNCTION: 00802990
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
  Vec3 operator-(const Vec3& o) const {
    Vec3 r;
    r.x = x - o.x;
    r.y = y - o.y;
    r.z = z - o.z;
    return r;
  }
  void SetYawPitch(const void* src);
  float LengthSquared();
  bool WithinExtent(void* center, void* ext);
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
  Target* GetTargetArg(Vec3* out);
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
  void Track(Vec3* a, Vec3* b);
  __declspec(noalias) void BeginTransition(Unit* u, Vec3* a, Vec3* b, void* c);
  void Thunk();
};

struct Sub320 {
  Vec3* Get(Vec3* p);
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
  void CopyVec3(Vec3* v);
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
      if ((this->field_58 - A).LengthSquared() > 2.0f || (this->field_4c - B).LengthSquared() > 2.0f) {
        ((Sub48*)((char*)this + 0x48))->Thunk();
      }
      int mode = this->field_70->field_164;
      if (mode == 2) {
        Vec3 d;
        ((Sub48*)((char*)this + 0x48))->Track(&B, &d);
        if (!d.WithinExtent(GetSingleton_01279d90(), Const_GetEpsilonVec3())) {
          this->CopyVec3(&d);
        }
      } else if (mode == 3) {
        ((Sub48*)((char*)this + 0x48))->BeginTransition(u, &B, &A, (char*)a + 0x470);
      } else {
        Vec3 d;
        Sub320* s = (Sub320*)((char*)a + 0x320);
        this->CopyVec3(s->Get(&d));
      }
      Unit2* y = u->field_1d8;
      if (y->field_1d8 <= 2) {
        Actor* q = (Actor*)((FnV)VT(u)[0x248 / 4])(u);
        if (q != 0 && q->field_46c == 2 && 2.0 > *(double*)((char*)q + 0x480) && q->Flag442() != 0) {
          Target* tg = q->GetSelectActiveBuffer();
          if (tg->field_c < 64.0f) {
            Vec3 d;
            Angle* an = q->GetTargetArg(&d)->Compute();
            float fv = an->Yaw();
            if (fv > 0.7853982 && 1.5707964 >= fv) {
              y->SetParamsAndEnable(0x26, 0, 1, 1.0f, 1.0f);
              return true;
            }
            if (-0.7853982 > fv && fv >= -1.5707964) {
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
