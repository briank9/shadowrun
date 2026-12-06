// STATUS: MATCH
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
