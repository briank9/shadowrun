// STATUS: MATCH (automatch: twin of 00b658f0)
struct Get {
  char pad_0[0xc];
  int field_c;
  int Value0xC();
};

// FUNCTION: 004f74d0
int Get::Value0xC() {
  return field_c;
}
