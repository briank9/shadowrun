// STATUS: MATCH (automatch: twin of 00bd9140)
// Havok_FUN_00bdd030: returns this->field_0 + arg (__thiscall, one stack arg, ret 4).
struct Obj {
  int field_0;
  int Havok_FUN_00bdd030(int);
};

// FUNCTION: 00bdd030
int Obj::Havok_FUN_00bdd030(int arg) {
  return field_0 + arg;
}
