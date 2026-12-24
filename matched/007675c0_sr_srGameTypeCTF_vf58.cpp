// STATUS: MATCH
// DOES: [Game modes] Start of the running round in the capture-the-flag mode.
// NAME: sr::srGameTypeCTF::EnterRunning
namespace sr {
struct srGameType {
  void vf58();
};

struct srGameTypeCTF : srGameType {
  char pad_0[0x3f1];
  bool flag_3f1;
  bool flag_3f2;
  char pad_3f3[0x403 - 0x3f3];
  bool flag_403;
  bool flag_404;
  char pad_405[0x425 - 0x405];
  bool flag_425;
  bool flag_426;
  char pad_427;
  bool flag_428;
  char pad_429[0x490 - 0x429];
  unsigned field_490;
  unsigned field_494;
  void vf58();
};

// FUNCTION: 007675c0
void srGameTypeCTF::vf58() {
  srGameType::vf58();
  flag_426 = true;
  flag_3f2 = true;
  flag_425 = false;
  flag_428 = false;
  flag_3f1 = true;
  flag_403 = false;
  flag_404 = false;
  field_490 = 0;
  field_494 = 0x80000000u;
}
}
