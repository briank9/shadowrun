// STATUS: MATCH
// Clears two byte flags (+0x28 and +0x3c) and returns.
// FUNCTION: 005b7df0
struct State_nullLower {
  char pad_0[0x28];
  bool field_28;
  char pad_29[0x13];
  bool field_3c;
  void vf37();
};

void State_nullLower::vf37() {
  field_28 = false;
  field_3c = false;
}
