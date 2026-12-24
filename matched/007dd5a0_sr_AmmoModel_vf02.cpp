// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Weapons] Saves the settings of ammunition.
// NAME: sr::Ammo::Model::Save
// sr::AmmoModel::vf02: calls the base ComponentModel::vf02 (direct, thiscall, 2 args), then if the int at arg2+0xc is
// < 1, performs five virtual calls (slot 7 = +0x1c) on arg1 and on the returned objects, with this+0x58..+0x68.
struct IObj {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual void s5();
  virtual void s6();
  virtual IObj* s7(void* p, int n);
};

struct ComponentModel {
  char pad_0[4];
  void vf02(IObj* a, int* b);
};

struct AmmoModel : ComponentModel {
  char pad_4[0x54];
  int field_58;
  int field_5c;
  int field_60;
  int field_64;
  int field_68;
  void vf02(IObj* a, int* b);
};

// FUNCTION: 007dd5a0
void AmmoModel::vf02(IObj* a, int* b) {
  ComponentModel::vf02(a, b);
  if (b[3] <= 0) {
    IObj* p = a->s7(&field_58, 4);
    p->s7(&field_5c, 4);
    p = a->s7(&field_60, 4);
    p->s7(&field_64, 4);
    a->s7(&field_68, 4);
  }
}
