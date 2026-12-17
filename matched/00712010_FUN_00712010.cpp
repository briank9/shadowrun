// STATUS: MATCH (automatch: twin of 009aaca0)
struct Get {
  char pad_0[0x18];
  int field_18;
  int FieldOffset18();
};

// FUNCTION: 00712010
int Get::FieldOffset18() {
  return field_18;
}
