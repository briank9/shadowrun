// STATUS: MATCH
// DOES: [Input] Sets the flag at offset 0x48 when the bit 2 at offset 0x40 is set and the float at offset 0x3c is not below zero.
struct ArmFlagObj {
  char pad_0[0x3c];
  float field_3c;
  unsigned char field_40;
  char pad_41[7];
  unsigned char field_48;
  void Class_ArmFlagIfPositive();
};

// FUNCTION: 0076a2c0
void ArmFlagObj::Class_ArmFlagIfPositive() {
  if ((field_40 & 2) && field_3c >= 0.0f)
    field_48 = 1;
}
