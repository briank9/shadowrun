// STATUS: MATCH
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
