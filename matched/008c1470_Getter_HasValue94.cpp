// STATUS: MATCH
// DOES: [Weapons] Returns whether the 32-bit value at offset 0x94 of the object is not zero; used by sr::Biped::Reload.
// FUNCTION: 008c1470
struct Getter {
  char pad_0[0x94];
  int value94;
  bool HasValue94();
};

bool Getter::HasValue94() {
  return value94 != 0 ? true : false;
}
