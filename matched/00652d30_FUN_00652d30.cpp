// STATUS: MATCH
struct Obj {
  char pad_0[0x54];
  int field_54;
  bool IsStateThreeOrTwo();
};

// FUNCTION: 00652d30
bool Obj::IsStateThreeOrTwo() {
  if (field_54 == 3 || field_54 == 2) {
    return true;
  }
  return false;
}
