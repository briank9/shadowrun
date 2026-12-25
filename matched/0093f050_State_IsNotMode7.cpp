// STATUS: MATCH
// DOES: [Core] Returns whether the byte at offset 0x834 of the object differs from 7.
// True unless the byte at offset 0x834 equals 7.
// FUNCTION: 0093f050
struct StateObj {
  char pad_0[0x834];
  char field_834;

  bool State_IsNotMode7();
};

// FUNCTION: 0093f050
bool StateObj::State_IsNotMode7() {
  return field_834 != 7;
}
