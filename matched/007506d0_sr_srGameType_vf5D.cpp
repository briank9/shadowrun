// STATUS: MATCH
// DOES: [Game modes] Clears the flag at offset 0xe2 and calls the function of the base class, which does nothing; virtual function 93 of sr::srGameType and 4 more classes.
namespace Adept {
struct GameTypeRounds {
  void vf5D();
};
}

namespace sr {
struct srGameType : Adept::GameTypeRounds {
  char pad_0[0xe2];
  unsigned char byte_e2;
  void vf5D();
};
}

// FUNCTION: 007506d0
void sr::srGameType::vf5D() {
  byte_e2 = 0;
  Adept::GameTypeRounds::vf5D();
}
