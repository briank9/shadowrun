// STATUS: MATCH
// DOES: [UI] Returns the value at +0x18 of the object; used by Com_CreateInstanceOut.
struct Get {
  char pad_0[0x18];
  int field_18;
  int FieldOffset18();
};

// FUNCTION: 00b8cc3c
int Get::FieldOffset18() {
  return field_18;
}
