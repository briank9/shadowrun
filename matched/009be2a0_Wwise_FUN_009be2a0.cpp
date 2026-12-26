// STATUS: MATCH (automatch: twin of 00662ca0)
// DOES: [Audio] Clears +0x00 of the object.
// NAME: Wwise_Obj_Clear_009be2a0
struct Obj {
  int field_0;
  void ClearDword();
};

// FUNCTION: 009be2a0
void Obj::ClearDword() {
  field_0 = 0;
}
