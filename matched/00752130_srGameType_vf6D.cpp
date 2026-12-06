// STATUS: MATCH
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
