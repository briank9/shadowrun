// STATUS: MATCH (automatch: twin of 00662ca0)
// DOES: [Physics] Clears +0x00 of the object.
// NAME: Havok_Obj_Clear_00a851e0
struct Obj {
  int field_0;
  void ClearDword();
};

// FUNCTION: 00a851e0
void Obj::ClearDword() {
  field_0 = 0;
}
