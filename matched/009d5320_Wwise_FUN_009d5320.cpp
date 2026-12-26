// STATUS: MATCH (automatch: twin of 00b658f0)
// DOES: [Audio] Returns the value at +0x0c of the object; virtual function 01 in the vtable 00f65570.
// NAME: Wwise_GetValue_0c_009d5320
struct Get {
  char pad_0[0xc];
  int field_c;
  int Value0xC();
};

// FUNCTION: 009d5320
int Get::Value0xC() {
  return field_c;
}
