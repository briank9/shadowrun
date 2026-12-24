// STATUS: MATCH
// DOES: [Game modes] Start of the running round in the deathmatch mode.
// NAME: sr::srGameTypeDeathMatch::EnterRunning
namespace sr {
struct srGameType {
  void vf58();
};

struct srGameTypeDeathMatch : srGameType {
  char pad_0[0x400];
  bool flag_400;
  bool flag_401;
  char pad_402[4];
  bool flag_406;
  char pad_407;
  bool flag_408;
  char pad_409[0x414 - 0x409];
  bool flag_414;
  bool flag_415;
  char pad_416;
  bool flag_417;
  char pad_418[0x470 - 0x418];
  unsigned field_470;
  unsigned field_474;
  void vf58();
};

// FUNCTION: 00761750
void srGameTypeDeathMatch::vf58() {
  srGameType::vf58();
  flag_415 = true;
  flag_401 = true;
  flag_414 = false;
  flag_417 = false;
  flag_400 = true;
  flag_406 = false;
  flag_408 = false;
  field_470 = 0;
  field_474 = 0x80000000u;
}
}
