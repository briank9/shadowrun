// STATUS: MATCH (automatch: twin of 00a4c500)
// DOES: [UI] Returns the value at +0x1c of the object.
// NAME: Xui_GetValue_1c_00b9ad68
struct Getter {
  char pad_0[0x1c];
  int field_1c;
  int ReturnField1C();
};

// FUNCTION: 00b9ad68
int Getter::ReturnField1C() {
  return field_1c;
}
