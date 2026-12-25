// STATUS: MATCH
// DOES: [Containers] Returns the address of one entry of an array of 144-byte entries, whose pointer is at offset 8 of the object.
struct E144 { int b[36]; };
struct S {
  char pad_0[8];
  E144* f_8;
  E144* FUN_00555d70(int i);
};

// FUNCTION: 00555d70
E144* S::FUN_00555d70(int i) {
  return &f_8[i];
}
