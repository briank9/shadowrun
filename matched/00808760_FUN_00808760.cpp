// STATUS: MATCH (unlisted_4562)
// DOES: [AI] Returns the float at offset 0x4e0 of the object divided by the float at offset 0x4e4 of the object.
// x87 divide of two floats at +0x4e0 / +0x4e4, rounded through a float temp and returned.
// FLAGS: /O2 /Gy /EHsc
struct S {
  char pad_0[0x4e0];
  float num_4e0;
  float den_4e4;
  float Div();
};

// FUNCTION: 00808760
float S::Div() {
  float r = num_4e0 / den_4e4;
  return r;
}
