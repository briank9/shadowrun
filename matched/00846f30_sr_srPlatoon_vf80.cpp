// STATUS: MATCH
// sr::srPlatoon::vf80: true when the short at +0x250 is nonzero.
// FUNCTION: 00846f30
struct srPlatoon {
  char pad_0[0x250];
  short field_250;

  bool vf80();
};

// FUNCTION: 00846f30
bool srPlatoon::vf80() {
  return field_250 != 0;
}
