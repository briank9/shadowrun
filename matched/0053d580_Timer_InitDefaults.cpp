// STATUS: MATCH
// Timer_InitDefaults: stores a constant double at +0x40, then tail-jumps to Timer_AccumulateAndTick.
struct Timer {
  char pad_0[0x40];
  double value_40;
  void AccumulateAndTick();
  void InitDefaults();
};

// FUNCTION: 0053d580
void Timer::InitDefaults() {
  value_40 = 0.03333333507180214;
  AccumulateAndTick();
}
