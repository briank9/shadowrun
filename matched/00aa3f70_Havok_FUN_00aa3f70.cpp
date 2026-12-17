// STATUS: MATCH (automatch: twin of 009aae00)
struct Getter {
  char pad_0[0x14];
  float field_14;
  float FloatAt0x14();
};

// FUNCTION: 00aa3f70
float Getter::FloatAt0x14() {
  return field_14;
}
