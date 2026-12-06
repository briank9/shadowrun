// STATUS: MATCH
struct Accessor {
  char pad_0[0x24];
  float field_24;
  float GetFloat0x24();
};

// FUNCTION: 006f4f60
float Accessor::GetFloat0x24() {
  return field_24;
}
