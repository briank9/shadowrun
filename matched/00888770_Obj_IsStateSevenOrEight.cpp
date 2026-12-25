// STATUS: MATCH
// DOES: [Weapons] Returns whether the state of the weapon (offset 0x78) is 7 or 8.
struct Obj {
  char pad_0[0x78];
  int field_78;
  bool IsStateSevenOrEight();
};

// FUNCTION: 00888770
bool Obj::IsStateSevenOrEight() {
  if (field_78 == 7 || field_78 == 8) {
    return true;
  }
  return false;
}
