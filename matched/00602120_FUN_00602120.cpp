// STATUS: MATCH
// DOES: [Core] Sets the float at offset 0 of the object to zero and returns the object.
struct S00602120 {
  float f_0;
  S00602120* FUN_00602120();
};

// FUNCTION: 00602120
S00602120* S00602120::FUN_00602120() {
  f_0 = 0.0f;
  return this;
}
