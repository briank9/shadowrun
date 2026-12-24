// STATUS: MATCH
// sr::State_Patrol::vf02: calls the base state's vf02, then if the int at param_3+0xc is <= 0 it runs
// Obj_CallVirt1CArg8(obj, this+0x40) and virtual slot 7 (offset 0x1c) on obj with (this+0x48, 1).
// FLAGS: /O2 /Gy
// DOES: [AI] Saves the settings of the bot behaviour "patrol".
// NAME: sr::State_Patrol::Save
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
struct State_Patrol {
  gaia::State base;                                    // +0x00
  char pad_1[0x3f];
  char field_40[8];                                    // +0x40
  char field_48[8];                                    // +0x48

  void vf02(VObj* param_2, int* param_3);
};
}

// FUNCTION: 00803090
void sr::State_Patrol::vf02(VObj* param_2, int* param_3) {
  base.vf02(param_2, param_3);
  if (param_3[3] <= 0) {
    Obj_CallVirt1CArg8(param_2, field_40);
    param_2->s7(field_48, 1);
  }
}
