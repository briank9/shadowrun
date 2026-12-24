// STATUS: MATCH
// DOES: [AI] Saves the settings of the bot behaviour "panic".
// NAME: sr::State_Panic::Save
// sr::State_Panic::vf02: base vf02, then if param_3[3] <= 0 serializes a run of fields via slot 7.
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

void __cdecl Obj_CallVirt1CArg8(VObj* obj, void* p);

namespace gaia {
struct State {
  void vf02(VObj* param_2, int* param_3);
};
}

namespace sr {
struct State_Panic {
  gaia::State base;                                    // +0x00
  char pad_1[0x3f];
  char field_40[0x18];                                 // +0x40
  char field_58[8];                                    // +0x58
  char field_60[0x10];                                 // +0x60
  char field_70[0x10];                                 // +0x70
  char field_80[0x16];                                 // +0x80
  char field_96[0x12];                                 // +0x96
  char field_a8[8];                                    // +0xa8
  char field_b0[8];                                    // +0xb0

  void vf02(VObj* param_2, int* param_3);
};
}

// FUNCTION: 00820de0
void sr::State_Panic::vf02(VObj* param_2, int* param_3) {
  base.vf02(param_2, param_3);
  if (param_3[3] <= 0) {
    param_2->s7(field_40, 4);
    Obj_CallVirt1CArg8(param_2, field_58);
    param_2->s7(field_60, 0x10);
    param_2->s7(field_96, 1);
    param_2->s7(field_70, 0x10);
    param_2->s7(field_a8, 8);
    param_2->s7(field_b0, 8);
    param_2->s7(field_80, 0x10);
  }
}
