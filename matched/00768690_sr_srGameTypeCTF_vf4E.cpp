// STATUS: MATCH
// NAME: sr::srGameTypeCTF::StepBuyTime
// DOES: [Game modes] Runs the time for buying of the base class, adds the markers of the mode to the HUD and clears the flag at offset 0x405; virtual function 78 of sr::srGameTypeCTF.
// sr::srGameTypeCTF::vf4E: calls two thiscall steps on this (base step, then a second step), then clears the byte at 0x405.
namespace sr {
struct srGameTypeCTF {
  char pad_0[0x405];
  unsigned char flag;
  void StepBase();
  void StepSecond();
  void vf4E();
};
}

// FUNCTION: 00768690
void sr::srGameTypeCTF::vf4E() {
  StepBase();
  StepSecond();
  flag = 0;
}
