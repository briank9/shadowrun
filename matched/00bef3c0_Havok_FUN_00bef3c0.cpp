// STATUS: MATCH (automatch: twin of 00bd9140)
// DOES: [Physics] Returns the value at +0x00 of the object plus the argument.
// NAME: Havok_Get_Computed_00bef3c0
// Havok_FUN_00bef3c0: returns this->field_0 + arg (__thiscall, one stack arg, ret 4).
struct Obj {
  int field_0;
  int Havok_FUN_00bef3c0(int);
};

// FUNCTION: 00bef3c0
int Obj::Havok_FUN_00bef3c0(int arg) {
  return field_0 + arg;
}
