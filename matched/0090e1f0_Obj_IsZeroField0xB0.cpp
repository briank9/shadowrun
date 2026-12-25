// STATUS: MATCH
// DOES: [HUD] Returns whether the 32-bit value at offset 0xb0 of the object is zero; used by sr::humanPlayer::GetWheelSelection.
struct Obj {
  char pad_0[0xb0];
  int field_b0;
  bool IsZeroField0xB0();
};

// FUNCTION: 0090e1f0
bool Obj::IsZeroField0xB0() {
  return field_b0 == 0;
}
