// STATUS: MATCH
// DOES: [Player] Returns whether the float at offset 0x984 is larger than 0.05.
// Check_ValueAboveThreshold: returns 1 if float field +0x984 is greater than 0.05000000074505806 (double compare)
struct Obj {
  char pad_0[0x984];
  float f984;
  int Check_ValueAboveThreshold();
};

// FUNCTION: 00797810
int Obj::Check_ValueAboveThreshold() {
  if (0.05000000074505806 < f984) {
    return 1;
  }
  return 0;
}
