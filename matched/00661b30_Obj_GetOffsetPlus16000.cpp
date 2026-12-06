// STATUS: MATCH
// Thiscall getter: returns this->field_4 + 16000.
// FUNCTION: 00661b30
struct Obj {
  char pad_0[4];
  int field_4;
  int GetOffsetPlus16000();
};

int Obj::GetOffsetPlus16000() {
  return field_4 + 16000;
}
