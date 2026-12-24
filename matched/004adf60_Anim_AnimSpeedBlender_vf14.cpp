// STATUS: MATCH
// DOES: [Animation] Puts all animations of a speed blender back to their start.
// NAME: Anim::AnimSpeedBlender::Reset
// Anim::AnimSpeedBlender::vf14
struct IChild {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
  virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
  virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
  virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
  virtual void s20();
};
struct Holder {
  char pad_0[0x8];
  IChild* obj_8;
};
struct Cond {
  bool Check(int v);
};
extern int g_1277a18;
struct Slot {
  char pad_0[0x4];
  Cond* cond_4;
  IChild* obj_8;
  char pad_c[0x1c - 0xc];
  Holder** subs_1c;
  int subcount_20;
};
namespace Anim {
struct AnimSpeedBlender {
  char pad_0[0x8];
  Slot* items[6];
  int count;
  char pad_24[0x2c - 0x24];
  bool b_2c;
  bool b_2d;
  char pad_2e[0x34 - 0x2e];
  float speed_34;
  char pad_38[0x3c - 0x38];
  float f_3c;
  float f_40;
  float f_44;
  float f_48;
  char pad_4c[0x50 - 0x4c];
  int active_50;
  void vf14();
};
// FUNCTION: 004adf60
void AnimSpeedBlender::vf14() {
  f_3c = f_44;
  b_2c = false;
  f_40 = f_48;
  b_2d = false;
  speed_34 = 0.0f;
  active_50 = -1;
  for (int i = 0; i < count; i++) {
    Slot* s = items[i];
    IChild* o = s->obj_8;
    if (o)
      o->s20();
    if (s->cond_4->Check(g_1277a18)) {
      for (int j = 0; j < s->subcount_20; j++)
        s->subs_1c[j]->obj_8->s20();
    }
  }
}
}
