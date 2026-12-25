// STATUS: MATCH
// NAME: gaia::Condition_Counter::Update
// DOES: [Scripts] Runs the update of the base class and, when that returns true, evaluates the counter and returns the result at offset 0x21; virtual function 50 of gaia::Condition_Counter.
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
