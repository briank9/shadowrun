// STATUS: MATCH (automatch: twin of 00bd9140)
// DOES: [Shared] Returns the sum of the first 32-bit value of the object and the given value.
// FUN_00546ce0: returns this->field_0 + arg (__thiscall, one stack arg, ret 4).
struct Obj {
  int field_0;
  int FUN_00546ce0(int);
};

// FUNCTION: 00546ce0
int Obj::FUN_00546ce0(int arg) {
  return field_0 + arg;
}
