// STATUS: MATCH
// DOES: [Audio] Returns the float at +0x14 of the object; used by Obj_BuildAndDispatchRecord and 1 more function.
struct Getter {
  char pad_0[0x14];
  float field_14;
  float FloatAt0x14();
};

// FUNCTION: 009aae00
float Getter::FloatAt0x14() {
  return field_14;
}
