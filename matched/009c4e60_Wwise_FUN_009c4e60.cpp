// STATUS: MATCH (automatch: twin of 00662ca0)
// DOES: [Audio] Clears +0x00 of the object.
// NAME: Wwise_Obj_Clear_009c4e60
struct Obj {
  int field_0;
  void ClearDword();
};

// FUNCTION: 009c4e60
void Obj::ClearDword() {
  field_0 = 0;
}
