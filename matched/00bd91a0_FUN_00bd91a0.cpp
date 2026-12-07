// STATUS: MATCH
// FUN_00bd9140: returns this->field_0 + arg (__thiscall, one stack arg, ret 4).
struct Obj {
  int field_0;
  int FUN_00bd9140(int);
};

// FUNCTION: 00bd91a0
int Obj::FUN_00bd9140(int arg) {
  return field_0 + arg;
}
