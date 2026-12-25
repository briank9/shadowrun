// STATUS: MATCH
// DOES: [Containers] Returns the address of one entry of an array of 20-byte entries, whose pointer is at offset 8 of the object.
struct E20 { int b[5]; };
struct S {
  char pad_0[8];
  E20* f_8;
  E20* FUN_005765f0(int i);
};

// FUNCTION: 005765f0
E20* S::FUN_005765f0(int i) {
  return &f_8[i];
}
