// STATUS: MATCH (automatch: twin of 00bd9140)
// FUN_00546ce0: returns this->field_0 + arg (__thiscall, one stack arg, ret 4).
struct Obj {
  int field_0;
  int FUN_00546ce0(int);
};

// FUNCTION: 00546ce0
int Obj::FUN_00546ce0(int arg) {
  return field_0 + arg;
}
