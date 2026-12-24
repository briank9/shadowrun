// STATUS: MATCH
// DOES: [Game modes] Puts the flag back to its start place, taking it from the carrier first.
// NAME: sr::srGameTypeCTF::ReturnArtifact
#define V4(n) virtual void v##n##a(); virtual void v##n##b(); virtual void v##n##c(); virtual void v##n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)

struct Vec3 { float x, y, z; };
extern const float g_zero;   // 0xf1b18c
extern const float g_one;    // 0xf1b190

struct Xform {
  float m[9];
  Vec3 p;
  Xform(const Vec3& v) {
    float x = v.x, y = v.y, z = v.z;
    m[0] = g_one; m[1] = g_zero; m[2] = g_zero;
    m[3] = g_zero; m[4] = g_one; m[5] = g_zero;
    m[6] = g_zero; m[7] = g_zero; m[8] = g_one;
    p.x = x; p.y = y; p.z = z;
  }
};

struct Ent;
struct Target {
  V16(a) V16(b) V16(c) V16(d) V16(e) V16(f) V16(g) V16(h) V16(i)  // 144 slots -> 0x240
  V4(j0) V4(j1) V4(j2) virtual void k0(); virtual void k1(); virtual void k2();   // 159 slots
  virtual void s27c(Ent* e);
};
struct Hnd { unsigned h; Target* Get(); };        // 0x71ea70

struct Ent {
  V16(a) V16(b) V4(c0) virtual void c1();       // 37 slots
  virtual void SetXform(const Xform& x, int f);   // 0x94
  char pad_4[0x44c - 4];
  Hnd hnd;                                        // +0x44c
  bool HasValidHandle();                          // 0x88e160
};
struct Pawn { char pad_0[0x250]; Vec3 pos; };
struct Clock { char pad_0[0x30]; double now; };
extern Clock* g_clock;                            // 0x126deec

namespace sr {
struct srGameType {
  V16(a) V16(b) V16(c) V16(d)                     // 64 slots -> 0x100
  virtual Pawn* vf40();                           // 0x100
  char pad_4[0x3e8 - 4];
};
struct srGameTypeCTF : srGameType {
  double start;                                   // +0x3e8
  char pad_3f0[3];
  bool f3f3;                                      // +0x3f3
  void vf9A(Ent* e);
};
}

// FUNCTION: 007689f0
void sr::srGameTypeCTF::vf9A(Ent* e) {
  if (e->HasValidHandle()) {
    e->hnd.Get()->s27c(e);
    f3f3 = true;
    return;
  }
  f3f3 = false;
  __declspec(align(16)) Xform x(vf40()->pos);
  e->SetXform(x, 0);
  start = g_clock->now;
}
