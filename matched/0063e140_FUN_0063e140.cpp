// STATUS: MATCH
// DOES: [Core] Returns whether the first 32-bit value of the object is at least 7.
// Thiscall: returns 1 when the dword at +0 is >= 7 (unsigned), via cmp; sbb; add 1.
// FUNCTION: 0063e140
struct S {
  unsigned f_0;
  int FUN_0063e140();
};

int S::FUN_0063e140() {
  return f_0 >= 7;
}
