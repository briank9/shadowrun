// STATUS: MATCH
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
