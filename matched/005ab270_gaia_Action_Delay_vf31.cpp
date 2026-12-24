// STATUS: MATCH
// DOES: [Game logic] Prepares a step of a waiting script action: lets the condition it waits for prepare itself.
// NAME: gaia::Action_Delay::PrepareStep
// gaia::Action_Delay::vf31
struct Iface {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
  virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
  virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
  virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
  virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
  virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
  virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
  virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
  virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
  virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
};
struct AIBase {
  char pad_0[0x50];
  unsigned char field_50;
  char pad_51[7];
  void vf31();
};
struct Holder {
  Iface* GetValueByKeyB();
};
namespace gaia {
struct Action_Delay {
  AIBase base;
  int field_58;
  char pad_5c[4];
  Holder field_60;
  void vf31();
};
}

// FUNCTION: 005ab270
void gaia::Action_Delay::vf31() {
  base.vf31();
  if (base.field_50 == 0 && field_58 == 2) {
    field_60.GetValueByKeyB()->s49();
  }
}
