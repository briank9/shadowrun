// STATUS: MATCH
// DOES: [Core] Returns whether the first 32-bit value of the object is at least 4.
// Thiscall: returns 1 when the dword at +0 is >= 4 (unsigned).
// FUNCTION: 0070c780
struct S {
  unsigned f_0;
  int FUN_0070c780();
};

int S::FUN_0070c780() {
  return f_0 >= 4;
}
