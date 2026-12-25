// STATUS: MATCH
// NAME: Netlib::KeyPair::IsUnset
// DOES: [Network] Returns whether one of the two parts of a network key is still unset.
// FUN_004089b0: returns 1 when the byte flag at +0x44 or +0x4e is set, otherwise 0.
struct Flags {
  char pad_0[0x44];
  char field_44;
  char pad_45[0x9];
  char field_4e;
  int FUN_004089b0();
};

// FUNCTION: 004089b0
int Flags::FUN_004089b0() {
  if (field_44 == 0 && field_4e == 0) {
    return 0;
  }
  return 1;
}
