// STATUS: MATCH
// DOES: [Game modes] Start of the running round in the extraction mode.
// NAME: sr::srGameTypeExtraction::EnterRunning
namespace sr {
struct srGameType {
  void vf58();
};

struct srGameTypeExtraction : srGameType {
  char pad_0[0x40c];
  bool flag_40c;
  bool flag_40d;
  char pad_40e[0x43f - 0x40e];
  bool flag_43f;
  bool flag_440;
  char pad_441[0x449 - 0x441];
  bool flag_449;
  bool flag_44a;
  char pad_44b;
  bool flag_44c;
  char pad_44d[0x4a8 - 0x44d];
  unsigned field_4a8;
  unsigned field_4ac;
  void vf58();
};

// FUNCTION: 00764580
void srGameTypeExtraction::vf58() {
  srGameType::vf58();
  flag_44a = true;
  flag_40d = true;
  flag_449 = false;
  flag_44c = false;
  flag_40c = true;
  flag_43f = false;
  flag_440 = false;
  field_4a8 = 0;
  field_4ac = 0x80000000u;
}
}
