// STATUS: MATCH (automatch: twin of 009aae00)
// DOES: [Image] Returns the float at +0x14 of the object.
// NAME: GetFloat_14
struct Getter {
  char pad_0[0x14];
  float field_14;
  float FloatAt0x14();
};

// FUNCTION: 00baf68c
float Getter::FloatAt0x14() {
  return field_14;
}
