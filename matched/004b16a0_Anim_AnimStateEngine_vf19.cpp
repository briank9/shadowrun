// STATUS: MATCH
// DOES: [Animation] Changes to another animation state at once, without a transition.
// NAME: Anim::AnimStateEngine::SetState
// Anim::AnimStateEngine::vf19
struct IState {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
  virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
  virtual void s12(float t, int b); virtual void s13(); virtual void s14(); virtual void s15();
  virtual void s16();
  bool IsActive();
  char pad_4[0x28 - 0x4];
  int id_28;
  char pad_2c[0x34 - 0x2c];
  float f_34;
};
struct ITrans {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
  virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
  virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
  virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
  virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
  virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
  virtual void s28(); virtual void s29(int a);
};
namespace Anim {
struct AnimStateEngine {
  char pad_0[0x2c];
  IState** states_2c;
  int count_30;
  char pad_34[0x54 - 0x34];
  int index_54;
  char pad_58[0x5c - 0x58];
  int f_5c;
  IState* cur_60;
  ITrans* trans_64;
  IState* Find(int id) {
    for (int i = 0; i < count_30; i++) {
      IState* s = states_2c[i];
      if (s->id_28 == id)
        return s;
    }
    return 0;
  }
  void vf19(int id);
};
// FUNCTION: 004b16a0
void AnimStateEngine::vf19(int id) {
  if (trans_64) {
    trans_64->s29(0);
    trans_64 = 0;
  }
  IState* c = cur_60;
  if (c && c->IsActive())
    c->s16();
  IState* s = Find(id);
  cur_60 = s;
  s->s15();
  float w = s->f_34;
  if (w >= 0.0f)
    s->s12(w, 0);
  index_54 = -1;
  f_5c = 0;
}
}
