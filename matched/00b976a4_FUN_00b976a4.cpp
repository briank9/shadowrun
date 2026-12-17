// STATUS: MATCH (automatch: twin of 00bd9140)
// FUN_00b976a4: returns this->field_0 + arg (__thiscall, one stack arg, ret 4).
struct Obj {
  int field_0;
  int FUN_00b976a4(int);
};

// FUNCTION: 00b976a4
int Obj::FUN_00b976a4(int arg) {
  return field_0 + arg;
}
