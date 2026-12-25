// STATUS: MATCH
// DOES: [Network] Moves the search for matches of friends on to the state 2 and returns true; ends it instead when it was cancelled (offset 0xcc) and returns false.
// Net::TryFinishState tail: reset and fail when field_cc is set, else clear c8 and set c0 = 2
struct Net {
  char pad_0[0xc0];
  int field_c0;
  unsigned field_c4;
  int field_c8;
  char field_cc;
  void ResetBuffers();
  bool TryFinishState();
};
// FUNCTION: 00654cd0
bool Net::TryFinishState() {
  if (field_cc != 0) {
    ResetBuffers();
    return false;
  }
  field_c8 = 0;
  field_c0 = 2;
  return true;
}
