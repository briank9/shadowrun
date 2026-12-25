// STATUS: MATCH (automatch: twin of 00bd9140)
// DOES: [Shared] Returns the sum of the first 32-bit value of the object and the given value.
// FUN_006fbc50: returns this->field_0 + arg (__thiscall, one stack arg, ret 4).
struct Obj {
  int field_0;
  int FUN_006fbc50(int);
};

// FUNCTION: 006fbc50
int Obj::FUN_006fbc50(int arg) {
  return field_0 + arg;
}
