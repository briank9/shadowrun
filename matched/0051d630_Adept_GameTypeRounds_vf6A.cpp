// STATUS: MATCH
struct GameTypeRounds {
  char pad_0[0xa8];
  int field_a8;
  int vf6A();
};

// FUNCTION: 0051d630
int GameTypeRounds::vf6A() {
  if (field_a8 == 3 || field_a8 == 4) return 1;
  return 0;
}
