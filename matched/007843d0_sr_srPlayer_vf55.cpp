// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Player] Returns one of four pairs of numbers, chosen by two switches; probably the id of a weapon or item.
// NAME: sr::srPlayer::GetEquipmentPair
struct Pair { int a; int b; };
namespace sr {
struct srPlayer {
  char pad_0[0x3a8];
  Pair pairs[4];
  Pair vf55(unsigned char b, unsigned char c);
};
}
// FUNCTION: 007843d0
Pair sr::srPlayer::vf55(unsigned char b, unsigned char c) {
  int idx = (c == 0) + 2 * b;
  return pairs[idx];
}
