// STATUS: MATCH
// DOES: [Animation] Returns the value at +0x00 of the object plus the argument; used by hkVersion_UpdateAnimationNameAndFlags and 10 more functions.
// NAME: Get_Computed_00bd9140
// FUN_00bd9140: returns this->field_0 + arg (__thiscall, one stack arg, ret 4).
struct Obj {
  int field_0;
  int FUN_00bd9140(int);
};

// FUNCTION: 00bd9140
int Obj::FUN_00bd9140(int arg) {
  return field_0 + arg;
}
