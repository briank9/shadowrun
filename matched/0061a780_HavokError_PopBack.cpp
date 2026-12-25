// STATUS: MATCH
// DOES: [Debug] Subtracts 1 from the 32-bit value at offset 0x18 of the object; virtual function 7 of HavokError.
struct HavokError {
  char pad_0[0x18];
  int field_18;
  void PopBack();
};

// FUNCTION: 0061a780
void HavokError::PopBack() {
  field_18 -= 1;
}
