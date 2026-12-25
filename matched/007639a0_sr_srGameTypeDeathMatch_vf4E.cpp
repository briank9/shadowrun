// STATUS: MATCH
// NAME: sr::srGameTypeDeathMatch::StepBuyTime
// DOES: [Game modes] Runs the time for buying of the base class, adds the markers of the mode to the HUD and clears the flag at offset 0x407; virtual function 78 of sr::srGameTypeDeathMatch.
// sr::srGameTypeDeathMatch::vf4E: calls two thiscall steps on this (base step, then a second step), then clears the byte at 0x407.
namespace sr {
struct srGameTypeDeathMatch {
  char pad_0[0x407];
  unsigned char flag;
  void StepBase();
  void StepSecond();
  void vf4E();
};
}

// FUNCTION: 007639a0
void sr::srGameTypeDeathMatch::vf4E() {
  StepBase();
  StepSecond();
  flag = 0;
}
