// STATUS: MATCH
// DOES: [Game modes] Puts the artifact back to its start place, taking it from the carrier first.
// NAME: sr::srGameTypeExtraction::ReturnArtifact
#define V4(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
#define V16(a) V4(a##0) V4(a##1) V4(a##2) V4(a##3)
#define V64(a) V16(a##0) V16(a##1) V16(a##2) V16(a##3)

extern const float g_one;
extern const float g_zero;

struct Vec3 { float x, y, z; };
struct __declspec(align(16)) Mat43 {
  float m[9];
  Vec3 t;
  Mat43(const Vec3& v) {
    m[0] = g_one; m[1] = g_zero; m[2] = g_zero;
    m[3] = g_zero; m[4] = g_one; m[5] = g_zero;
    m[6] = g_zero; m[7] = g_zero; m[8] = g_one;
    t.x = v.x; t.y = v.y; t.z = v.z;
  }
};

struct Ent {
  V16(a) V16(b)
  virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
  virtual void SetTransform(const Mat43* m, int f);   // 0x94
  bool HasValidHandle();
  char pad_4[0x448];
  struct H { struct Tgt* Get(); } h;   // +0x44c
};
struct Tgt {
  V64(a) V64(b) V16(c) V4(d) V4(e) V4(f)
  virtual void x0(); virtual void x1(); virtual void x2();
  virtual void s9f(Ent* e);   // 0x27c
};
struct Src { char pad_0[0x28c]; Vec3 pos; };
struct GameGlobals { char pad_0[0x30]; double time; };
extern GameGlobals* g_game;

namespace sr {
struct srGameTypeExtraction {
  V64(a)
  virtual Src* GetSrc();   // 0x100
  void vf9A(Ent* e);
  char pad_4[0x3e8];
  double time;   // +0x3f0
  char pad_3f8[8];
  bool flag;     // +0x400
};

// FUNCTION: 00765bc0
void srGameTypeExtraction::vf9A(Ent* e)
{
  if (e->HasValidHandle()) {
    e->h.Get()->s9f(e);
    flag = true;
    return;
  }
  flag = false;
  Src* s = GetSrc();
  Mat43 m(s->pos);
  e->SetTransform(&m, 0);
  time = g_game->time;
}
}
