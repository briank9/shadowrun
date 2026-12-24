// STATUS: MATCH
// DOES: [AI] Saves the settings of the bot behaviour "look into something it noticed".
// NAME: sr::State_Investigate::Save
// sr::State_Investigate::vf02: base vf02, then if param_3[3] <= 0 serialises its fields via stream slot 7.
struct VObj {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual void s5();
  virtual void s6();
  virtual void s7(void* p, int v);                     // slot 7 = offset 0x1c
};

namespace gaia {
struct State {
  void vf02(VObj* param_2, int* param_3);
};
}

namespace sr {
struct State_Investigate {
  gaia::State base;                                    // +0x00
  char pad_1[0xc7];
  int f_c8, f_cc, f_d0, f_d4, f_d8, f_dc, f_e0, f_e4, f_e8, f_ec, f_f0, f_f4, f_f8, f_fc,
      f_100, f_104, f_108, f_10c, f_110;
  char f_114;

  void vf02(VObj* param_2, int* param_3);
};
}

// FUNCTION: 0083c030
void sr::State_Investigate::vf02(VObj* s, int* param_3) {
  base.vf02(s, param_3);
  if (param_3[3] <= 0) {
    s->s7(&f_c8, 4);
    s->s7(&f_cc, 4);
    s->s7(&f_d0, 4);
    s->s7(&f_d4, 4);
    s->s7(&f_d8, 4);
    s->s7(&f_dc, 4);
    s->s7(&f_e0, 4);
    s->s7(&f_e4, 4);
    s->s7(&f_ec, 4);
    s->s7(&f_f0, 4);
    s->s7(&f_fc, 4);
    s->s7(&f_100, 4);
    s->s7(&f_108, 4);
    s->s7(&f_10c, 4);
    s->s7(&f_110, 4);
    s->s7(&f_e8, 4);
    s->s7(&f_f4, 4);
    s->s7(&f_f8, 4);
    s->s7(&f_104, 4);
    s->s7(&f_114, 1);
  }
}
