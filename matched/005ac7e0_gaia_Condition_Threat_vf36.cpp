// STATUS: MATCH
// DOES: [Game logic] Switches the mission script condition about opponents that were noticed on or off: enters it in the active ones of its trigger or takes it out.
// NAME: gaia::Condition_Threat::SetActive
// gaia::Condition_Exist::vf36
struct Iface {
  virtual void s0(void*); virtual void s1(void*); virtual void s2(void*); virtual void s3(void*); virtual void s4(void*);
  virtual void s5(void*); virtual void s6(void*); virtual void s7(void*); virtual void s8(void*); virtual void s9(void*);
  virtual void s10(void*); virtual void s11(void*); virtual void s12(void*); virtual void s13(void*); virtual void s14(void*);
  virtual void s15(void*); virtual void s16(void*); virtual void s17(void*); virtual void s18(void*); virtual void s19(void*);
  virtual void s20(void*); virtual void s21(void*); virtual void s22(void*); virtual void s23(void*); virtual void s24(void*);
  virtual void s25(void*); virtual void s26(void*); virtual void s27(void*); virtual void s28(void*); virtual void s29(void*);
  virtual void s30(void*); virtual void s31(void*); virtual void s32(void*); virtual void s33(void*); virtual void s34(void*);
  virtual void s35(void*); virtual void s36(void*); virtual void s37(void*); virtual void s38(void*); virtual void s39(void*);
  virtual void s40(void*); virtual void s41(void*); virtual void s42(void*); virtual void s43(void*); virtual void s44(void*);
  virtual void s45(void*); virtual void s46(void*); virtual void s47(void*); virtual void s48(void*); virtual void s49(void*);
  virtual void s50(void*); virtual void s51(void*); virtual void s52(void*); virtual void s53(void*); virtual void s54(void*);
  virtual void s55(void*); virtual void s56(void*); virtual void s57(void*); virtual void s58(void*); virtual void s59(void*);
};
namespace gaia {
struct Condition_Exist {
  char pad_0[0x54];
  Iface* field_54;
  int field_58;
  void vf36(bool b);
};
}

// FUNCTION: 005ac7e0
void gaia::Condition_Exist::vf36(bool b) {
  if (field_58 != 0) return;
  if (b) field_54->s58(this);
  else field_54->s59(this);
}
