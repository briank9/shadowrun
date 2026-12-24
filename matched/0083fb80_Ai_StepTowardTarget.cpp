// STATUS: MATCH
// DOES: [AI] Works out the point ahead of the target to which a charging bot runs.
// NAME: sr::State_Charge::GetInterceptPoint
#include <math.h>

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
  Vec3 operator*(float s) const { return Vec3(x * s, y * s, z * s); }
  float Length() const { return (float)sqrt((float)(x * x + y * y + z * z)); }
  Vec3 Normalized() const { float inv = 1.0 / Length(); return Vec3(x * inv, y * inv, z * inv); }
  Vec3& operator+=(const Vec3& o) { x += o.x; y += o.y; z += o.z; return *this; }
};

struct Xform {
  char pad_0[0x24];
  Vec3 pos;
};

struct Actor {
  char Getter_Flag0x442();
  char pad_0[0xe0];
  Xform a;
  Xform b;
  char pad_140[0x14c - 0x110 - sizeof(Xform)];
  Vec3 vel;
  char pad_158[0x444 - 0x158];
  char f444;
  Xform& X() { return (Getter_Flag0x442() || f444) ? a : b; }
};

struct Handle { int v; Handle(const Handle& o) : v(o.v) {} Handle() {} };

struct Brain {
  char pad_0[0x178];
  int f178;
};

struct CollWorld {
  int v;
  char Cmd_EvaluateWithFlagA(Vec3* p, int a, int mask, const Handle& h);
};

struct Game {
  char pad_0[0x3c0];
  CollWorld** coll;
};
extern Game* g_game;

struct Ai {
  virtual void v00();
  char pad_4[0x1d8 - 4];
  Brain* brain;
};

struct AiV {
  void* vt;
};

typedef Xform* (__thiscall* TargetFn)(Ai*);
typedef Handle (__thiscall* HFn)(Ai*);

struct AiObj {
  virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
  virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
  virtual void s08(); virtual void s09(); virtual void s0a(); virtual void s0b();
  virtual void s0c(); virtual void s0d(); virtual void s0e(); virtual void s0f();
  virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
  virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
  virtual void s18(); virtual void s19(); virtual void s1a(); virtual void s1b();
  virtual void s1c(); virtual void s1d(); virtual void s1e(); virtual void s1f();
  virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
  virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
  virtual void s28(); virtual void s29(); virtual void s2a(); virtual void s2b();
  virtual void s2c(); virtual void s2d(); virtual void s2e(); virtual void s2f();
  virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33();
  virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37();
  virtual void s38(); virtual void s39(); virtual void s3a(); virtual void s3b();
  virtual void s3c(); virtual void s3d(); virtual void s3e(); virtual void s3f();
  virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43();
  virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47();
  virtual void s48(); virtual void s49(); virtual void s4a(); virtual void s4b();
  virtual void s4c(); virtual void s4d(); virtual void s4e(); virtual void s4f();
  virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53();
  virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57();
  virtual void s58(); virtual void s59(); virtual void s5a(); virtual void s5b();
  virtual void s5c(); virtual void s5d(); virtual void s5e(); virtual void s5f();
  virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63();
  virtual void s64(); virtual void s65(); virtual void s66(); virtual void s67();
  virtual void s68(); virtual void s69(); virtual void s6a(); virtual void s6b();
  virtual void s6c(); virtual void s6d(); virtual void s6e(); virtual void s6f();
  virtual void s70(); virtual void s71(); virtual void s72();
  virtual Xform* Target();          // 0x1cc
  virtual void s74(); virtual void s75(); virtual void s76(); virtual void s77();
  virtual void s78(); virtual void s79(); virtual void s7a(); virtual void s7b();
  virtual void s7c(); virtual void s7d(); virtual void s7e(); virtual void s7f();
  virtual void s80(); virtual void s81(); virtual void s82(); virtual void s83();
  virtual Handle GetHandle();       // 0x210
  char pad_4[0x1d8 - 4];
  Brain* brain;
};

inline char Eval(Vec3* p, const int& a, int m, const Handle& h, CollWorld* w) { return w->Cmd_EvaluateWithFlagA(p, a, m, h); }

// FUNCTION: 0083fb80
void Ai_StepTowardTarget(AiObj* ai, Actor* actor, Vec3* out) {
  *out = actor->X().pos;
  float vy = actor->vel.y;
  float vx = actor->vel.x;
  float vz = actor->vel.z;
  if (vy > 0.0f) vy = 0.0f;
  *out += Vec3(vx, vy, vz) * 0.8;
  const Vec3& t = ai->Target()->pos;
  Vec3 d(t.x - out->x, 0.0f, t.z - out->z);
  Vec3 step = d.Normalized() * 3.0;
  step.y += 0.30000001192092896;
  *out += step;
  Brain* br = ai->brain;
  if (Eval(out, br->f178, 0xff3, ai->GetHandle(), *g_game->coll) && actor->Getter_Flag0x442())
    return;
  *out = actor->X().pos;
}
