// STATUS: MATCH
// DOES: [Reflection] Returns the value at +0x1c of the object; used by Anim_RemapNodeTypesRecursive and 3 more functions.
struct Getter {
  char pad_0[0x1c];
  int field_1c;
  int ReturnField1C();
};

// FUNCTION: 00a4c500
int Getter::ReturnField1C() {
  return field_1c;
}
