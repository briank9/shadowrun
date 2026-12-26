// STATUS: MATCH (automatch: twin of 009aae00)
// DOES: [Physics] Returns the float at +0x14 of the object.
// NAME: Havok_GetFloat_14
struct Getter {
  char pad_0[0x14];
  float field_14;
  float FloatAt0x14();
};

// FUNCTION: 00aa3f70
float Getter::FloatAt0x14() {
  return field_14;
}
