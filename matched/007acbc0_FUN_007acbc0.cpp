// STATUS: MATCH
// DOES: [Core] Sets the floats at offsets 0x10, 0x14, 0x18 and 0x1c of the object to zero and returns the object.
struct Quad4 {
  char pad_0[0x10];
  float a, b, c, d;
  Quad4* Clear();
};

// FUNCTION: 007acbc0
Quad4* Quad4::Clear() {
  a = 0.0f;
  b = 0.0f;
  c = 0.0f;
  d = 0.0f;
  return this;
}
