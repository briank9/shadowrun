// STATUS: MATCH
struct HavokError {
  char pad_0[0x18];
  int field_18;
  void PopBack();
};

// FUNCTION: 0061a780
void HavokError::PopBack() {
  field_18 -= 1;
}
