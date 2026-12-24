// STATUS: MATCH
// DOES: [AI] Notes the latest event an AI noticed; for two kinds of events it also warns the bots nearby.
// NAME: sr::srAIStimulus::OnStimulus
extern const float g_f41a20;
extern const float g_f116f4;
extern const float g_f0df2c;
struct Agent { char pad_0[0x148]; bool b148; char pad_149[0x4dc - 0x149]; bool b4dc; };
struct Pos { char pad_0[0x24]; float p[3]; };
#define V(n) virtual void v##n();
#define V10(n) V(n##0) V(n##1) V(n##2) V(n##3) V(n##4) V(n##5) V(n##6) V(n##7) V(n##8) V(n##9)
struct Owner {
  V10(0) V10(1) V10(2) V10(3) V10(4) V10(5) V10(6) V10(7) V10(8) V10(9) V10(10)
  V(110) V(111) V(112) V(113) V(114)
  virtual Pos* GetPos();   // +0x1cc
  char pad_8[0x28];
  double t;               // +0x30
};
namespace gaia {
struct AIStimulus {
  void* vt_; int f4;
  Owner* owner;           // +0x08 (after a vptr-padded slot)
  void vf02(float a, Agent* ag, unsigned kind);
  void Emit(float r, float* at, float s, int n, int z);   // 0x5f73c0
};
}
namespace sr {
struct srAIStimulus : gaia::AIStimulus {
  char pad_c[0x6c - 0xc];
  float f6c;
  unsigned kind;
  void vf02(float a, Agent* ag, unsigned kind);
};
// FUNCTION: 00958e70
void srAIStimulus::vf02(float a, Agent* ag, unsigned k) {
  gaia::AIStimulus::vf02(a, ag, k);
  if (k == 2) f6c = (float)owner->t;
  kind = k;
  if (ag && ag->b148) {
    if (k == 7) {
      Pos* p = owner->GetPos(); Emit(g_f116f4, p->p, g_f41a20, 6, 0);
    } else if (k == 0x16 && ag->b4dc) {
      Pos* p = owner->GetPos(); Emit(g_f0df2c, p->p, g_f41a20, 3, 0);
    }
  }
}
}
