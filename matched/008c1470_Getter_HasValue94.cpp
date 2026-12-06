// STATUS: MATCH
// FUNCTION: 008c1470
struct Getter {
  char pad_0[0x94];
  int value94;
  bool HasValue94();
};

bool Getter::HasValue94() {
  return value94 != 0 ? true : false;
}
