// STATUS: MATCH
namespace Adept {
struct GameTypeRounds {
  char pad_0[0xa8];
  int field_a8;
  int vf6B();
};
}

// FUNCTION: 0051d650
int Adept::GameTypeRounds::vf6B() {
  if (field_a8 < 3 || field_a8 >= 7) {
    return 0;
  }
  return 1;
}
