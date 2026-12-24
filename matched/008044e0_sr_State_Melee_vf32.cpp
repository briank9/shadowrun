// STATUS: MATCH
// DOES: [AI] Per-frame update of a melee attack: chooses the pose, turns to the target and strikes when it is close and in front; waits between strikes by the difficulty.
// NAME: sr::State_Melee::Update
#include <math.h>
#pragma intrinsic(fabs)
#define V10(p) virtual void p##0(); virtual void p##1(); virtual void p##2(); virtual void p##3(); virtual void p##4(); \
               virtual void p##5(); virtual void p##6(); virtual void p##7(); virtual void p##8(); virtual void p##9();
struct Vec3 { float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  Vec3(const struct P3& p);
  Vec3(const Vec3& a, const Vec3& b);            // 0x5ea290
};
struct P3 { float x, y, z; };
inline Vec3::Vec3(const P3& p) : x(p.x), y(p.y), z(p.z) {}
struct VPos { Vec3* Get(); };                     // 0x598ba0
struct Opp { char pad_0[0x55c]; float f55c; };
struct Sub {
  char pad_0[0xc4];
  Vec3 pos;                                       // +0xc4
  char pad_d0[0x104 - 0xd0];
  float f104;                                     // +0x104
  char pad_108[0x17c - 0x108];
  char b17c;                                      // +0x17c
  char pad_17d[0x1d8 - 0x17d];
  int f1d8;                                       // +0x1d8
  int f1dc;                                       // +0x1dc
  char pad_1e0[0x254 - 0x1e0];
  Opp* opp;                                       // +0x254
  void SetParams(int a, int b, int c, float d, float e);   // 0x952c10
  void SetReady();                                // 0x5f4b10
  void Advance(double t);                         // 0x5f4c60
};
struct Aim { Vec3* YawPitch(void* buf); };        // 0x802640
struct Tgt {
  char pad_0[0x148];
  char b148;                                      // +0x148
  char pad_149[0x320 - 0x149];
  Aim aim;                                        // +0x320
  char pad_324[0x46c - 0x324];
  int f46c;                                       // +0x46c
  VPos* Pos(void* buf);                           // 0x5bd860
  bool Flag();                                    // 0x5ce760
  __forceinline Vec3* PosV() { Vec3 b; return Pos(&b)->Get(); }
  __forceinline Vec3* YP() { Vec3 b; return aim.YawPitch(&b); }
};
struct Actor {
  V10(a0) V10(a1) V10(a2) V10(a3) V10(a4) V10(a5) V10(a6) V10(a7)
  virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4();
  virtual int V154();                             // 85
  V10(c0) V10(c1) V10(c2)
  virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5();
  virtual void Face(Vec3* v);                     // 122
  V10(e0) V10(e1)
  virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5();
  virtual Tgt* GetTarget(int k);                  // 149
  char pad_4[0x7c - 4];
  P3 p7c;                                         // +0x7c
  P3 GetPos() const { return p7c; }
  char pad_88[0x1d8 - 0x88];
  Sub* sub;                                       // +0x1d8
  bool Check(int k);                              // 0x5c6480
  float Elapsed();                                // 0x5c6d70
};
struct Tbl {
  V10(t0) V10(t1) V10(t2)
  virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4();
  virtual float Get(int k, int v);               // +0x8c
};
extern Tbl* g_tbl;                               // 0x1277b7c
extern const float g_minZ;                       // 0xf0b0ec
extern const float g_minDist;                    // 0xf1e36c
struct Hnd { unsigned h; Actor* Get(); };        // 0x598870
namespace gaia {
struct State_nullLower {
  V10(s0) V10(s1) V10(s2) V10(s3) V10(s4)
  virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3(); virtual void w4(); virtual void w5(); virtual void w6();
  virtual int Key();                              // 57 (+0xe4)
  char pad_4[0x20 - 4];
  Hnd self;                                      // +0x20
  char pad_24[4];
  char active;                                   // +0x28
  bool vf32();                                   // 0x5b7db0
};
}
namespace sr {
struct State_Melee : gaia::State_nullLower {
  char pad_2c[0x40 - 0x2c];
  char b40;                                      // +0x40
  char pad_41[0x48 - 0x41];
  double f48;                                    // +0x48
  float f50;                                     // +0x50
  float f54;                                     // +0x54
  bool vf32();
};
// FUNCTION: 008044e0
bool State_Melee::vf32()
{
  gaia::State_nullLower::vf32();
  if (!active) return true;
  Actor* act = self.Get();
  Sub* sub = act->sub;
  int st = sub->f1d8;
  if (st <= 2) {
    int m = sub->f1dc;
    if (m == 1) { sub->SetParams(8, 3, st, 1.0f, 1.0f); return true; }
    if (m == 5 || m == 4) { sub->SetParams(5, 3, st, 1.0f, 1.0f); return true; }
  }
  if (act->Check(Key())) {
    Vec3 q(act->GetPos());
    Vec3 r(sub->pos, q);
    act->Face(&r);
    act->sub->SetReady();
    return true;
  } else {
  Tbl* tb = g_tbl;
  if (f50 < tb->Get(8, act->V154()))
    f50 += act->Elapsed();
  Tgt* tgt = act->GetTarget(1);
  if (!tgt) return true;
  if (!tgt->b148 && tgt->f46c != 6) return true;
  Vec3* tp = tgt->PosV();
  Vec3 c = *tp;
  if (tgt->Flag()) {
    Sub* s2 = act->sub;
    if (!s2->b17c || s2->f104 > -4.0f) {
      Vec3* d = tgt->YP();
      Opp* o = s2->opp;
      if (o) {
        if (fabsf(d->y) < o->f55c) {
          if (fabsf(d->x) < 1.5707964f || d->z < 1.5f) {
            Tbl* tb2 = g_tbl;
            if (f54 < tb2->Get(9, act->V154())) {
              if (act->sub->f1d8 <= 2)
                f54 += act->Elapsed();
            } else {
              f54 = 0.0f;
              act->sub->SetReady();
            }
          }
        } else if (s2->f1d8 <= 2) {
          float y = d->y;
          if (y < 0.0f) sub->SetParams(0x23, 3, 1, 1.0f, 1.0f);
          else if (y > 0.0f) sub->SetParams(0x24, 3, 1, 1.0f, 1.0f);
        }
      }
    }
  }
  if (b40) act->sub->Advance(f48);
  act->Face(&c);
  }
  return true;
}
}
