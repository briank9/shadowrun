// STATUS: MATCH
// DOES: [Animation] Sets +0x00 of the object to -47; used by hkWorld::hkWorld and 1 more function.
// NAME: Havok_Obj_SetValues_00bd96b0
struct Obj {
  int field_0;
  void ClearDword();
};

// FUNCTION: 00bd96b0
void Obj::ClearDword() {
  field_0 = 0xffffffd1;
}
