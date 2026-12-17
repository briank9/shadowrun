// STATUS: MATCH
struct Obj54 {
  char pad_0[0x54];
  int field_54;
  bool IsFourOrFive();
};

// FUNCTION: 00652d50
bool Obj54::IsFourOrFive() {
  if (field_54 == 4 || field_54 == 5) {
    return true;
  }
  return false;
}
