// STATUS: MATCH
// DOES: [AI] Starts the surprise: the character stands still and shows the pose that fits what happened.
// NAME: sr::State_Surprise::Enter
// sr::State_Surprise::vf36: store the actor's time, play the surprise anim for its stance, reset, face zero, then base vf36
#define V10(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3(); virtual void a##4(); \
  virtual void a##5(); virtual void a##6(); virtual void a##7(); virtual void a##8(); virtual void a##9();
struct Vec3 { float x, y, z; Vec3(float a, float b, float c) : x(a), y(b), z(c) {} };
extern const float g_float_00f1b18c;   // 0.0f (00000000)
inline const Vec3& ZeroVec() { static Vec3 v(g_float_00f1b18c, g_float_00f1b18c, g_float_00f1b18c); return v; }
struct Anim {
  virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5();
  virtual void Play(int a, int b, int c);        // +0x18
  char pad_4[0x18 - 4];
  int stance;                                    // +0x18
};
struct Info { void ResetCollections(); };         // 0x5eff40
struct Actor {
  V10(v0) V10(v1) V10(v2) V10(v3) V10(v4) V10(v5) V10(v6) V10(v7) V10(v8) V10(v9)
  V10(v10) V10(v11)
  virtual void v120();
  virtual void Face(const Vec3* v);              // 121 (+0x1e4)
  char pad_8[0x30 - 8];
  double d30;                                    // +0x30
  char pad_38[0x184 - 0x38];
  Anim* anim;                                    // +0x184
  Info* GetInfo();                               // 0x5bdcd0
};
int Rand_NextWord();                             // 0x487f60

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline void* ResolveH2(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct State_nullLower { void vf36(); };         // 0x5b7de0
namespace sr {
struct State_Surprise {
  char pad_0[0x20];
  unsigned handle20;                             // +0x20
  char pad_24[0x48 - 0x24];
  float f48;                                     // +0x48
  float f4c;                                     // +0x4c
  double d50;                                    // +0x50
  void vf36();
};

// FUNCTION: 00822470
void State_Surprise::vf36() {
  Actor* act = (Actor*)ResolveH2(&g_HandleTable[handle20 & 0xffff], handle20);
  f4c = (float)act->d30;
  d50 = act->d30;
  Anim* an = act->anim;
  int id;
  switch (an->stance) {
  case 1: case 7: id = 0xb; break;
  case 4: id = 1; break;
  case 5: id = 2; break;
  case 6: id = 3; break;
  case 8: id = 4; break;
  default: id = 0; break;
  }
  an->Play(5, id, 0);
  act->GetInfo()->ResetCollections();
  act->Face(&ZeroVec());
  Rand_NextWord();
  f48 = 0.5f;
  ((State_nullLower*)this)->vf36();
}
}
