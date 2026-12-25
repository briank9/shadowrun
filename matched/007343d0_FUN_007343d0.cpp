// STATUS: MATCH
// DOES: [Game modes] Returns whether one of the two flags at offsets 0x38c and 0x38d is set.
struct Flags {
  int pad[227];
  unsigned char a;
  unsigned char b;
  bool Any();
};
// FUNCTION: 007343d0
bool Flags::Any() {
  return (a != 0) || (b != 0);
}
