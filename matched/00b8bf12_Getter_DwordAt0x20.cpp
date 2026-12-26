// STATUS: MATCH
// DOES: [UI] Returns the value at +0x20 of the object; used by Obj_ReleaseLookupEntry.
struct Getter {
  char pad_0[0x20];
  int field_20;
  int DwordAt0x20();
};

// FUNCTION: 00b8bf12
int Getter::DwordAt0x20() {
  return field_20;
}
