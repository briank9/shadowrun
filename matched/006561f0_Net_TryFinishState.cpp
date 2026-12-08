// STATUS: MATCH
struct Net {
  char pad_0[0xc0];
  int field_c0;
  unsigned field_c4;
  int field_c8;
  char field_cc;
  void ResetBuffers();
  bool TryFinishState();
};

// FUNCTION: 006561f0
bool Net::TryFinishState() {
  if (field_c0 == 1 && field_c4 > 0) {
    if (field_cc != 0) {
      ResetBuffers();
      return false;
    }
    field_c8 = 0;
    field_c0 = 2;
    return true;
  }
  return false;
}
