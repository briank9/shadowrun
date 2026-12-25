// STATUS: MATCH
// NAME: sr::srGameTypeExtraction::StepBuyTime
// DOES: [Game modes] Runs the time for buying of the base class, puts the markers of the mode on the HUD and clears the flag at offset 0x441; virtual function 78 of sr::srGameTypeExtraction.
// sr::srGameTypeExtraction::vf4E: calls two thiscall steps on this (base step, then a second step), then clears the byte at 0x441.
namespace sr {
struct srGameTypeExtraction {
  char pad_0[0x441];
  unsigned char flag;
  void StepBase();
  void StepSecond();
  void vf4E();
};
}

// FUNCTION: 007658a0
void sr::srGameTypeExtraction::vf4E() {
  StepBase();
  StepSecond();
  flag = 0;
}
