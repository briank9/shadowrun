// STATUS: MATCH
// /Od stack slots follow local NAMES: found by a random-name brute force (matched/scratch/big_1892_names.py).
// FLAGS: /Od /arch:SSE2
// DOES: [Animation] Returns how far the change between two animations of a speed blender has come.
// NAME: Anim::AnimLimitedSpeedBlender::GetBlendWeight
bool Math_IsWithinTolerance(float v, float tol);      // 0x488590
float Float_ClampToRange(float v, float lo, float hi); // 0x408bb0
struct IChild {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
  virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
  virtual void s12(); virtual void s13();
  virtual float GetValue();
};
struct Slot {
  char pad_0[0x8];
  IChild* obj_8;
  IChild* GetCurrentItem();   // 0x4ab620
};
namespace Anim {
struct AnimSpeedBlender {
  char pad_0[0x8];
  Slot* items[18];
  int cur_50;
};
struct AnimLimitedSpeedBlender : AnimSpeedBlender {
  char pad_54[0x5c - 0x54];
  int target_5c;
  int mode_60;
  char pad_64[0x78 - 0x64];
  float t_78;
  float t_7c;
  char pad_80[4];
  float pos_84;
  float ComputeBlendFactor();
};
// FUNCTION: 004ac050
float AnimLimitedSpeedBlender::ComputeBlendFactor() {
  Slot*& blend = items[target_5c];
  Slot* res = blend;
  float fk = 0.0f;
  switch (mode_60) {
  case 1:
    fk = 0.0f;
    break;
  case 3:
  case 4:
  case 5:
    fk = res->GetCurrentItem()->GetValue();
    break;
  }
  float v = (pos_84 < fk) ? (1.0 - fk) + pos_84 : pos_84 - fk;
  float k = 1.0f;
  if (mode_60 == 3 && !Math_IsWithinTolerance(t_78, 0.0001f)) {
    k = (t_78 - v) / t_78;
  } else if (mode_60 == 5 && !Math_IsWithinTolerance(t_7c, 0.0001f)) {
    k = (t_7c - v) / t_7c;
  } else if (mode_60 == 4) {
    k = fk;
  }
  k = Float_ClampToRange(k, 0.0f, 1.0f);
  return k;
}
}
