// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Animation] Returns how strongly the fourth state flag counts at the moment.
// NAME: Anim::AnimStateEngine::GetFlagStrength
struct ChildNode {
  virtual void slot_0();
  virtual void slot_1();
  virtual void slot_2();
  virtual void slot_3();
  virtual void slot_4();
  virtual void slot_5();
  virtual void slot_6();
  virtual void slot_7();
  virtual void slot_8();
  virtual void slot_9();
  virtual void slot_10();
  virtual void slot_11();
  virtual void slot_12();
  virtual void slot_13();
  virtual void slot_14();
  virtual void slot_15();
  virtual void slot_16();
  virtual void slot_17();
  virtual void slot_18();
  virtual void slot_19();
  virtual void slot_20();
  virtual void slot_21();
  virtual void slot_22();
  virtual void slot_23();
  virtual void slot_24();
  virtual float GetValue();
};

struct ActiveOwner {
  char pad_0[0x60];
  ChildNode* field_60;
  ChildNode* field_64;
  float Class_GetActiveChildValue();
};

// FUNCTION: 004af620
float ActiveOwner::Class_GetActiveChildValue() {
  ChildNode* a = field_64;
  if (a != 0) {
    return a->GetValue();
  }
  ChildNode* b = field_60;
  if (b != 0) {
    return b->GetValue();
  }
  return 0.0f;
}
