// STATUS: 19.1% structure and calls are in place; the frame is 0x2c (original 0x30), ebp is not saved early (original pushes ebx+ebp before the 0x254 call), and the register/constant-2 allocation differs, so the rest of the byte stream is shifted
// sr::State_Aim::vf32: aim state update. Picks a target vector (direct, weighted random, or
// from the unit's table), lerps the timer, checks the angle windows and sets one of two params.
struct Vec3 {
  float x, y, z;
  void SetYawPitch(const void* src);
  float LengthSquared();
  bool WithinExtent(void* ext);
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
  float field_1c;
  float field_20;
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
};

struct Center {
  char pad_0[0x24];
  Vec3 field_24;
};

struct Angle;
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
  void BeginTransition(Unit* u, Vec3* a, Vec3* b, void* c);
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
  float field_a0;
  float field_a4;

  bool vf32();
  void CopyVec3(Vec3* v);
};

typedef void* (__thiscall *FnI)(void*, int);
typedef void* (__thiscall *FnV)(void*);
typedef char (__thiscall *FnF)(void*, float);
#define VT(o) (*(void***)(o))
#define VCOPY(dst, src) do { (dst).x = (src).x; (dst).y = (src).y; (dst).z = (src).z; } while (0)

float __cdecl Math_LerpWithFactor(float a, float b);
void* __cdecl Const_GetEpsilonVec3();
void* __stdcall GetSingleton_01279d90(void* v);

// FUNCTION: 00802990
bool State_Aim::vf32() {
  ((State_nullLower*)this)->vf32();
  if (this->field_28 == 0) {
    return true;
  }
  Unit* u = ((Lookup*)((char*)this + 0x20))->ByLow16B();
  Vec3 B;
  if (u->CheckDistanceThreshold(&B)) {
    this->CopyVec3(&B);
    return true;
  }
  Actor* a = (Actor*)((FnI)VT(u)[0x254 / 4])(u, 0);
  if (a == 0) {
    return true;
  }
  if (a->Flag442() || a->field_441 == 0) {
    char* p = (char*)a + 0x200;
    if (a->Flag442() || a->field_444 != 0) {
      p = (char*)a + 0x170;
    }
    B.SetYawPitch(p + 0x6c);
    this->CopyVec3(&B);
    return true;
  }
  Vec3 A;
  Vec3 d;
  Center* cen0 = a->GetCenter();
  VCOPY(A, cen0->field_24);
  if (this->field_98 <= u->field_30) {
    Table* t = (Table*)((FnV)VT(u)[0x19c / 4])(u);
    Entry* e = t->LookupByLow16KeyC();
    char c = ((FnF)VT(u->field_180)[0xc / 4])(u->field_180, 2.0f);
    Entry* pick = 0;
    if (c == 0 && e != 0) {
      pick = e->Pick(u);
    }
    float lo;
    float hi;
    if (pick != 0) {
      this->field_84 = false;
      this->field_88 = pick->field_c;
      hi = pick->field_20;
      lo = pick->field_1c;
    } else {
      hi = this->field_a4;
      lo = this->field_a0;
      this->field_84 = true;
    }
    float r = Math_LerpWithFactor(lo, hi);
    this->field_98 = (double)(r + u->field_30);
  }
  if (this->field_84 == false) {
    VCOPY(A, this->field_88);
  }
  Center* cen1 = (Center*)((FnV)VT(u)[0x1cc / 4])(u);
  VCOPY(B, cen1->field_24);
  d.x = (float)((double)this->field_58.x - (double)A.x);
  d.y = (float)((double)this->field_58.y - (double)A.y);
  d.z = (float)((double)this->field_58.z - (double)A.z);
  if (d.LengthSquared() > 2.0f || (d.x = (float)((double)this->field_4c.x - (double)B.x), d.y = (float)((double)this->field_4c.y - (double)B.y), d.z = (float)((double)this->field_4c.z - (double)B.z), d.LengthSquared() > 2.0f)) {
    ((Sub48*)((char*)this + 0x48))->Thunk();
  }
  int mode = this->field_70->field_164;
  if (mode == 2) {
    ((Sub48*)((char*)this + 0x48))->Track(&B, &d);
    void* eps = Const_GetEpsilonVec3();
    void* g = GetSingleton_01279d90(eps);
    if (!d.WithinExtent(g)) {
      this->CopyVec3(&d);
    }
  } else if (mode == 3) {
    ((Sub48*)((char*)this + 0x48))->BeginTransition(u, &B, &A, (char*)a + 0x470);
  } else {
    Sub320* s = (Sub320*)((char*)a + 0x320);
    this->CopyVec3(s->Get(&d));
  }
  Unit2* y = u->field_1d8;
  if (y->field_1d8 > 2) {
    return true;
  }
  Actor* q = (Actor*)((FnV)VT(u)[0x248 / 4])(u);
  if (q == 0) {
    return true;
  }
  if (q->field_46c != 2) {
    return true;
  }
  if (!(2.0 > *(double*)((char*)q + 0x480))) {
    return true;
  }
  if (q->Flag442() == 0) {
    return true;
  }
  Target* tg = q->GetSelectActiveBuffer();
  if (!(64.0f > tg->field_c)) {
    return true;
  }
  Angle* an = q->GetTargetArg(&d)->Compute();
  float fv = an->field_4;
  if (fv > 0.7853982 && 1.5707964 >= fv) {
    y->SetParamsAndEnable(0x26, 0, 1, 1.0f, 1.0f);
    return true;
  }
  if (-0.7853982 > fv && fv >= -1.5707964) {
    y->SetParamsAndEnable(0x25, 0, 1, 1.0f, 1.0f);
    return true;
  }
  return true;
}
