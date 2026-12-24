// STATUS: MATCH
// DOES: [Animation] Returns the length of the present animation of a speed blender.
// NAME: Anim::AnimSpeedBlender::GetLength
// Anim::AnimLimitedSpeedBlender::vf12
struct IChild {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
  virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
  virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
  virtual void s16(); virtual void s17();
  virtual float s18();
};
struct Slot {
  char pad_0[0x8];
  IChild* obj_8;
  char pad_c[0x10 - 0xc];
  float lo_10;
  float hi_14;
  float speed_18;
};
namespace Anim {
struct AnimLimitedSpeedBlender {
  char pad_0[0x8];
  Slot* items[6];
  int count;
  char pad_24[0x34 - 0x24];
  float speed_34;
  char pad_38[0x50 - 0x38];
  int active_50;
  float vf12();
};
// FUNCTION: 004adb10
float AnimLimitedSpeedBlender::vf12() {
  if (active_50 >= 0) {
    IChild* o = items[active_50]->obj_8;
    if (o)
      return o->s18();
  }
  float best = 0.0f;
  float r = 0.0f;
  for (int i = 0; i < count; i++) {
    Slot* s = items[i];
    IChild* o = s->obj_8;
    if (o && s->lo_10 <= speed_34 && s->hi_14 >= speed_34 && s->speed_18 >= best) {
      r = o->s18();
      best = s->speed_18;
    }
  }
  return r;
}
}
