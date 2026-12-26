// STATUS: MATCH
// DOES: [Physics] Returns the value at +0x08 of the object; virtual function 03 of hkDefaultBuiltinTypeRegistry.
// NAME: hkDefaultBuiltinTypeRegistry_GetValue_08
struct Get {
  char pad_0[0x8];
  int field_8;
  int Field0x08();
};

// FUNCTION: 00b50450
int Get::Field0x08() {
  return field_8;
}
