// STATUS: MATCH (automatch: twin of 00a50040)
// DOES: [UI] Returns the value at +0x04 of the object.
// NAME: Xui_GetValue_04_00b8f149
struct Accessor {
  char pad_0[0x4];
  int field_4;
  int GetField4();
};

// FUNCTION: 00b8f149
int Accessor::GetField4() {
  return field_4;
}
