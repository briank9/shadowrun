// STATUS: MATCH
// FLAGS: /Od /arch:SSE2
// DOES: [Animation] Adds the animations of a speed blender, mixed by the progress of the change, to the pose.
// NAME: Anim::AnimLimitedSpeedBlender::AddPose
// /Od stack slots depend on local NAMES (hash order): pTo/a were found by trial.
struct Node;
struct IChild {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
  virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
  virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
  virtual void s16(Node* n, float w);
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
  void vf10(Node* n, float f);   // 0x4adec0
};
struct AnimLimitedSpeedBlender : AnimSpeedBlender {
  char pad_54[0x5c - 0x54];
  int target_5c;
  int mode_60;
  float ComputeBlendFactor();    // 0x4ac050
  void vf10(Node* n, float f);
};
// FUNCTION: 004ac220
void AnimLimitedSpeedBlender::vf10(Node* n, float f) {
  Slot* pTo;
  Slot* a;
  IChild* child;
  float k;
  float k2;
  if (mode_60 == 0 || mode_60 == 2 || mode_60 == 1) {
    AnimSpeedBlender::vf10(n, f);
  } else {
    {
      Slot*& ra = items[cur_50];
      a = ra;
      Slot*& rb = items[target_5c];
      pTo = rb;
    }
    child = pTo->GetCurrentItem();
    switch (mode_60) {
    case 3: {
      k = ComputeBlendFactor();
      child->s16(n, (double)k * f);
      a->obj_8->s16(n, (1.0 - k) * f);
      break;
    }
    case 4:
      child->s16(n, f);
      break;
    case 5: {
      k2 = ComputeBlendFactor();
      child->s16(n, (1.0 - k2) * f);
      pTo->obj_8->s16(n, (double)k2 * f);
      break;
    }
    }
  }
}
}
