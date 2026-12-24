// STATUS: MATCH
// DOES: [Game logic] Saves the settings of the mission script condition about whether something is there.
// NAME: gaia::Condition_Exist::Save
// gaia::Condition_Exist::vf02(sink, info): base Condition::vf02(sink, info) first; if info->field_0c <= 0, call the
// sink's virtual slot 7 twice, with (&field_68, 1) and (&field_69, 1).
struct Sink {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6();
  virtual void s7(void* p, int v);
};
struct Info {
  char pad_0[0xc];
  int field_0c;                                        // +0x0c
};
struct ConditionBase {
  void vf02(Sink* sink, Info* info) throw();
};
struct ConditionExist {
  char pad_0[0x68];
  char field_68;                                       // +0x68
  char field_69;                                       // +0x69
  void vf02(Sink* sink, Info* info);
};

// FUNCTION: 005ac460
void ConditionExist::vf02(Sink* sink, Info* info) {
  ((ConditionBase*)this)->vf02(sink, info);
  if (info->field_0c <= 0) {
    sink->s7(&field_68, 1);
    sink->s7(&field_69, 1);
  }
}
