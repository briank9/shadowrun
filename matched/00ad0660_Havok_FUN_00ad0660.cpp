// STATUS: MATCH (automatch: twin of 00bd9140)
// Havok_FUN_00ad0660: returns this->field_0 + arg (__thiscall, one stack arg, ret 4).
struct Obj {
  int field_0;
  int Havok_FUN_00ad0660(int);
};

// FUNCTION: 00ad0660
int Obj::Havok_FUN_00ad0660(int arg) {
  return field_0 + arg;
}
