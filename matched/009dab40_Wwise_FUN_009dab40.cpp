// STATUS: MATCH (automatch: twin of 00a4c500)
// DOES: [Audio] Returns the value at +0x1c of the object.
// NAME: Wwise_GetValue_1c
struct Getter {
  char pad_0[0x1c];
  int field_1c;
  int ReturnField1C();
};

// FUNCTION: 009dab40
int Getter::ReturnField1C() {
  return field_1c;
}
