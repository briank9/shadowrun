// STATUS: MATCH
struct Get {
  char pad_0[0x8];
  int field_8;
  int Field0x08();
};

// FUNCTION: 00b48650
int Get::Field0x08() {
  return field_8;
}
