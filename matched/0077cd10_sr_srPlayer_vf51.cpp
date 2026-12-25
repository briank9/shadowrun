// STATUS: MATCH
// DOES: [Player] Stores two numbers and two more values in one of the places at offset 0x3a8, chosen by two marks.
namespace sr {
struct Pair { int a, b; };
struct srPlayer {
  char pad_0[0x3a8];
  Pair pairs[4][2];
  int values[4][2];
  int flags[4][2];
  void vf51(const Pair& pair, int value, int flag, unsigned char index, bool primary);
};

// FUNCTION: 0077cd10
void srPlayer::vf51(const Pair& pair, int value, int flag, unsigned char index, bool primary) {
  int side = 0;
  if (!primary) side = 1;
  pairs[index][side] = pair;
  values[index][side] = value;
  flags[index][side] = flag;
}
}
