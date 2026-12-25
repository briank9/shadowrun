// STATUS: MATCH
// DOES: [Core] Returns whether the 32-bit value at offset 0x1c of the object is greater than zero.
// Thiscall: returns true when the count at +0x1c is positive.
// FUNCTION: 0074be60
struct S {
  char pad_0[0x1c];
  int field_1c;
  bool FUN_0074be60();
};

bool S::FUN_0074be60() {
  return 0 < field_1c;
}
