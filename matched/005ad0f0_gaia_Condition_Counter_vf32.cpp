// STATUS: MATCH
struct Condition_OnScreen {
  char pad_0[0x21];
  unsigned char field_21;
  unsigned char vf32();
};

struct Condition_Counter : Condition_OnScreen {
  void EvaluateCompare();
  unsigned char vf32();
};

// FUNCTION: 005ad0f0
unsigned char Condition_Counter::vf32() {
  if (Condition_OnScreen::vf32() == 0)
    return 0;
  EvaluateCompare();
  return field_21;
}
