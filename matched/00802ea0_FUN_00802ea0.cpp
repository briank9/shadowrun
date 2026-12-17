// STATUS: MATCH (automatch: twin of 006f4f60)
struct Accessor {
  char pad_0[0x24];
  float field_24;
  float GetFloat0x24();
};

// FUNCTION: 00802ea0
float Accessor::GetFloat0x24() {
  return field_24;
}
