// STATUS: MATCH
// DOES: [Core] Adds 1 to the 32-bit value at offset 4 of the object and returns the new value.
// FLAGS: /O1 /Gy
// FUNCTION: 0098afa0
struct S {
  char pad_0[4];
  int f_4;
  int FUN_0098afa0();
};
int S::FUN_0098afa0() { int v = f_4 + 1; f_4 = v; return v; }
