// STATUS: MATCH
// DOES: [Core] Sets the start time of a frame clock from a global constant and counts it on once; virtual function 1 of Generic::FrameClock.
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
