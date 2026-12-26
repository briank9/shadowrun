// STATUS: MATCH
// DOES: [Physics] Returns the value at +0x0c of the object; used by 3 functions.
struct Get {
  char pad_0[0xc];
  int field_c;
  int Value0xC();
};

// FUNCTION: 00b658f0
int Get::Value0xC() {
  return field_c;
}
