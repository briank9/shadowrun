// STATUS: MATCH
// DOES: [Core] Sets the 32-bit value at offset 0xc of the object to zero, sets the 32-bit value at offset 0 of the object to -1, sets the floats at offsets 4 and 8 of the object to zero and returns the object.
struct Rec3 {
  int a;
  float b;
  float c;
  int d;
  Rec3* Init();
};
// FUNCTION: 00602150
Rec3* Rec3::Init() {
  d = 0;
  a = -1;
  b = 0.0f;
  c = 0.0f;
  return this;
}
