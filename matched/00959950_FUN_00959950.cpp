// STATUS: MATCH (automatch: twin of 00bd9140)
// FUN_00959950: returns this->field_0 + arg (__thiscall, one stack arg, ret 4).
struct Obj {
  int field_0;
  int FUN_00959950(int);
};

// FUNCTION: 00959950
int Obj::FUN_00959950(int arg) {
  return field_0 + arg;
}
