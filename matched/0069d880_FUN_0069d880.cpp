// STATUS: MATCH (automatch: twin of 00409420)
// DOES: [Network] Returns whether a 64-bit network identifier is not set (it holds the reserved value 0x80000000 00000000).
struct Obj {
  char pad_0[0x48];
  int field_48;
  int field_4c;
  int FUN_0069d880();
};

// FUNCTION: 0069d880
int Obj::FUN_0069d880() {
  if (field_48 == 0 && field_4c == (int)0x80000000) {
    return 1;
  }
  return 0;
}
