// STATUS: MATCH (automatch: twin of 00b658f0)
// DOES: [Shared] Returns the 32-bit value at offset 0xc of the object.
struct Get {
  char pad_0[0xc];
  int field_c;
  int Value0xC();
};

// FUNCTION: 00602270
int Get::Value0xC() {
  return field_c;
}
