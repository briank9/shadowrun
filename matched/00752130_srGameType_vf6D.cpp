// STATUS: MATCH
// DOES: [Game modes] Returns zero when the byte at offset 0x38c is set, otherwise the answer of the base class.
struct srGameType {
  char pad_0[0x38c];
  unsigned char field_38c;
  bool Helper();
  bool vf6D();
};

// FUNCTION: 00752130
bool srGameType::vf6D() {
  if (field_38c != 0) {
    return false;
  }
  return Helper();
}
