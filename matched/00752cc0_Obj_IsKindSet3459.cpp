// STATUS: MATCH
// DOES: [Game modes] Returns 1 for the round states 3, 4, 5 and 9, else 0.
// Adept::GameTypeRounds::vf2B: returns 1 when field +0xa8 is 3, 4, 5 or 9, else 0. Each case returns separately (jump table, dword entries).
struct GameTypeRounds {
  char pad_0[0xa8];
  int field_a8;
  char vf2B();
};

// FUNCTION: 00752cc0
char GameTypeRounds::vf2B() {
  switch (field_a8) {
  case 0: return 0;
  case 1: return 0;
  case 2: return 0;
  case 3: return 1;
  case 4: return 1;
  case 5: return 1;
  case 6: return 0;
  case 7: return 0;
  case 8: return 0;
  case 9: return 1;
  default: return 0;
  }
}
