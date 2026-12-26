// STATUS: MATCH
// DOES: [Audio] Returns the value at +0x18 of the object; used by Obj_BuildAndDispatchRecord and 1 more function.
struct Get {
  char pad_0[0x18];
  int field_18;
  int FieldOffset18();
};

// FUNCTION: 009aaca0
int Get::FieldOffset18() {
  return field_18;
}
