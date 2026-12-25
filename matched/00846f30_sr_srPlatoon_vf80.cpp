// STATUS: MATCH
// DOES: [AI] Returns whether the 16-bit value at offset 0x250 of the object is not zero; virtual function 128 of sr::srPlatoon.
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
