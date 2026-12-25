// STATUS: MATCH
// DOES: [Network] Returns how many bytes a message takes on the network: its bytes rounded up to a multiple of 8, plus 44.
// Class_GetAlignedBytes: bit count at +0x14 rounded up to bytes, rounded to 8, plus 0x2c.
struct Class {
  char pad_0[0x14];
  unsigned field_14;
  int GetAlignedBytes();
};

// FUNCTION: 00663320
int Class::GetAlignedBytes() {
  return (((field_14 + 7U) >> 3) + 7 & 0xfffffff8) + 0x2c;
}
