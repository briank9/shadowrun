// STATUS: MATCH (automatch: twin of 00a4c500)
// DOES: [Shared] Returns the 32-bit value at offset 0x1c of the object.
struct Getter {
  char pad_0[0x1c];
  int field_1c;
  int ReturnField1C();
};

// FUNCTION: 004c9f30
int Getter::ReturnField1C() {
  return field_1c;
}
